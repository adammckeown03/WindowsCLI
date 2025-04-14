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
        return true;
    }

    catch (const YAML::Exception& e)
    {
        cerr << "Error loading config: " << e.what() << endl;
        return false;
    }
}

string ShellConfig::getAlias(string alias) const
{
    if (_aliases.empty())
    {
        std::cerr << "[DEBUG] Alias map is empty!" << std::endl;
    }
    auto it = _aliases.find(alias);
    return (it != _aliases.cend()) ? it->second : alias;
}