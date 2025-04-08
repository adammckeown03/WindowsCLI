#include <iostream>
#include <yaml-cpp/yaml.h>

#include "ShellConfig.h"

bool ShellConfig::load(const std::string& path)
{
    try
    {
        YAML::Node config = YAML::LoadFile(path);

        if (config["version"])
            _version = config["version"].as<std::string>();

        if (config["show_time_on_start"])
            _showTime = config["show_time_on_start"].as<bool>();

        if (config["show_logs_in_terminal")
            _showLogs = config["show_logs_in_terminal"].as<bool>();

        if (config["text_colour"])
            _textColour = config["text_colour"].as<std::string>();

        if (config["background_colour"])
            _backgroundColour = config["background_colour"].as<std::string>();

        if (config["aliases"])
        {
            YAML::Node aliases = config["aliases"];
            for (const auto& alias : aliases)
                _aliases[alias.first.as<std::string>()] = alias.second.as<std::string>();
        }

        if (config["debug"])
        {
            YAML::Node debug = config["debug"];

            if (debug["show_tokens"])
                _showTokens = debug["show_tokens"].as<bool>();

            if (debug["log_level"])
                _logLevel = debug["log_level"].as<bool>();
        }

        return true;
    }

    catch (const YAML::Exception& e)
    {
        std::cerr << "Error loading config: " << e.what() << std::endl;
        return false;
    }
}

std::string ShellConfig::getAlias(const std::string& alias) const
{
    auto it = _aliases.find(alias);
    return (it != _aliases.end()) ? it->second : alias;
}