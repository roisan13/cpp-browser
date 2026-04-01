#pragma once

#include <string>
#include <variant>
#include <vector>
#include <unordered_map>
#include <memory>

namespace toy_browser::dom {

struct TextData {
    std::string text_content;

    explicit TextData(std::string text) : text_content{std::move(text)} {}
};


struct ElementData {
    std::string tag_name;
    std::unordered_map<std::string, std::string> attributes;

    // Force the providing of a tag name
    explicit ElementData(std::string name) : tag_name{std::move(name)} {}
};

struct Node {
    std::variant<TextData, ElementData> data;
    std::vector<std::unique_ptr<Node>> children;

    explicit Node(std::variant<TextData, ElementData> node_data) : data{std::move(node_data)} {}
};

} // namespace toy_browser::dom