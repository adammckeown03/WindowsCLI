#include <iostream>
#include <yaml-cpp/yaml.h>
#include <filesystem>
#include <fstream>

#include "ShellConfig.h"
#include "ShellUtils.h"
#include "Logger.h"

using namespace std;
namespace fs = std::filesystem;

const string ShellConfig::_configFile = "MyShell.yaml";

ShellConfig::ShellConfig() : 
    _version("1.0.0"), _textColour("A"), _backgroundColour("0")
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

bool ShellConfig::load()
{
    fs::path exeDir = ShellUtils::getExecutableDirectory();
    fs::path configPath = exeDir / ShellConfig::get().getConfigFile();

    if (!fs::exists(configPath))
    {
        // Use default values already in object (set in constructor)
        YAML::Emitter out;
        out << YAML::BeginMap;
        out << YAML::Comment("Auto-generated " + ShellConfig::get().getConfigFile());

        out << YAML::Key << "version" << YAML::Value << _version;
        out << YAML::Key << "text_colour" << YAML::Value << _textColour;
        out << YAML::Key << "background_colour" << YAML::Value << _backgroundColour;

        out << YAML::Key << "aliases" << YAML::Value << YAML::BeginMap;
        for (const auto& [alias, command] : _aliases)
        {
            out << YAML::Key << alias << YAML::Value << command;
        }
        out << YAML::EndMap;

        out << YAML::Key << "chains" << YAML::Value << YAML::BeginMap;
        for (const auto& [chainName, commands] : _chains)
        {
            out << YAML::Key << chainName << YAML::Value << YAML::BeginSeq;
            for (const auto& cmd : commands)
            {
                out << cmd;
            }
            out << YAML::EndSeq;
        }
        out << YAML::EndMap;

        out << YAML::EndMap;

        ofstream configFile(configPath);
        if (configFile.is_open())
        {
            configFile << out.c_str();
            configFile.close();
            Logger::log(Logger::LogLevel::Info, "Default config file created: " + configPath.string());
            return true;
        }
        else
        {
            cerr << "Failed to create config file at: " << configPath << endl;
            return false;
        }
    }
    try
    {
        YAML::Node config = YAML::LoadFile(configPath.string());

        if (config["version"]) _version = config["version"].as<string>();
        if (config["text_colour"]) _textColour = config["text_colour"].as<string>();
        if (config["background_colour"]) _backgroundColour = config["background_colour"].as<string>();

        if (config["aliases"])
        {
            _aliases.clear();
            for (const auto& alias : config["aliases"])
            {
                _aliases[alias.first.as<string>()] = alias.second.as<string>();
            }
        }

        if (config["chains"])
        {
            _chains.clear();
            for (const auto& chain : config["chains"])
            {
                vector<string> steps;
                for (const auto& cmd : chain.second)
                {
                    steps.push_back(cmd.as<string>());
                }
                _chains[chain.first.as<string>()] = steps;
            }
        }
        Logger::log(Logger::LogLevel::Debug, "Config file loaded: " + configPath.string());
        return true;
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