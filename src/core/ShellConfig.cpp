#include <iostream>
#include <yaml-cpp/yaml.h>

#include "ShellConfig.h"

using namespace std;

ShellConfig* ShellConfig::_instance = nullptr;

void ShellConfig::setInstance(ShellConfig* instance)
{
    _instance = instance;
}

const ShellConfig& ShellConfig::get()
{
    return *_instance;
}

bool ShellConfig::load(const string& path)
{
    try
    {
        YAML::Node config = YAML::LoadFile(path);

        if (config["version"])
        {
            _version = config["version"].as<string>();
        }

        if (config["show_time_on_start"])
        {
            _showTime = config["show_time_on_start"].as<bool>();
        }

        if (config["show_logs_in_terminal"])
        {
            _showLogs = config["show_logs_in_terminal"].as<bool>();
        }

        if (config["text_colour"])
        {
            _textColour = config["text_colour"].as<string>();
        }

        if (config["background_colour"])
        {
            _backgroundColour = config["background_colour"].as<string>();
        }

        if (config["aliases"])
        {
            YAML::Node aliases = config["aliases"];
            for (const auto& alias : aliases)
            {
                _aliases[alias.first.as<string>()] = alias.second.as<string>();
            }
        }

        if (config["debug"])
        {
            YAML::Node debug = config["debug"];

            if (debug["show_tokens"])
            {
                _showTokens = debug["show_tokens"].as<bool>();
            }

            if (debug["log_level"])
            {
                _logLevel = debug["log_level"].as<string>();
            }
        }
        return true;
    }

    catch (const YAML::Exception& e)
    {
        cerr << "Error loading config: " << e.what() << endl;
        return false;
    }
}

string ShellConfig::getAlias(const string& alias) const
{
    auto it = _aliases.find(alias);
    return (it != _aliases.cend()) ? it->second : alias;
}