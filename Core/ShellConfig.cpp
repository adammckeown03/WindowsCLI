#include <iostream>
#include <yaml-cpp/yaml.h>

#include "ShellConfig.h"
#include "Logger.h"

using namespace std;

ShellConfig::ShellConfig() : 
    _version("1.0.0"),
    _textColour("A"),
    _backgroundColour("0")
{
    _aliases = 
    {
        { "clear", "cls" },
        { "q", "quit" },
        { "h", "help" },
        { "p", "pause" },
        { "e", "echo" },
        { "m", "more" },
        { "t", "type" },
        { "who", "whoami" },
    };

    _chains = 
    {
        { "hello", {
            "cls",
            "echo Welcome to MyShell!",
            "help"
        }},
        { "bye", {
            "echo Thanks for using MyShell!",
            "quit"
        }}
    };
}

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

        if (config["chains"])
        {
            YAML::Node chains = config["chains"];
            for (const auto& chain : chains)
            {
                vector<string> steps;
                for (const auto& cmd : chain.second)
                {
                    steps.push_back(cmd.as<string>());
                }
                _chains[chain.first.as<string>()] = steps;
            }
        }
        Logger::log(Logger::LogLevel::Debug, "Config File Loaded");

        return true;
    }

    catch (const YAML::BadFile& e) 
    {
        cerr << "Config file not found: " << path << ". Using default settings." << endl;
        return false;
    }
    
    catch (const YAML::Exception& e) 
    {
        cerr << "Error loading config: " << e.what() << ". Using defaults." << endl;
        return false;
    }
}

string ShellConfig::getAlias(string alias) const
{
    if (_aliases.empty())
    {
        Logger::log(Logger::LogLevel::Warning, "Alias map is empty");
    }
    auto it = _aliases.find(alias);

    if (it != _aliases.cend())
    {
        Logger::log(Logger::LogLevel::Debug, "Alias used: '" + alias + "' -> '" + it->second + "'");
        return it->second;
    }
    return alias;
}

vector<string> ShellConfig::getCommandChain(const string& name) const
{
    auto it = _chains.find(name);
    return (it != _chains.end()) ? it->second : vector<string>();
}