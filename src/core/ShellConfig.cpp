#include <iostream>
#include <yaml-cpp/yaml.h>

#include "ShellConfig.h"

bool ShellConfig::load(const std::string& path)
{
    try
    {
        YAML::Node config = YAML::LoadFile(path);

        if (config["prompt"])
            _prompt = config["prompt"].as<std::string>();

        if (config["version"])
            _version = config["version"].as<std::string>();

        if (config["welcome_message"])
            _welcome = config["welcome_message"].as<std::string>();

        return true;
    }
    catch (const YAML::Exception& e)
    {
        std::cerr << "Error loading config: " << e.what() << std::endl;
        return false;
    }
}