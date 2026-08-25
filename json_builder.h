#pragma once

#include "json.h"

#include <string>
#include <vector>

namespace json {

class Builder {
public:
    Builder();

    Builder& Key(std::string key);
    Builder& Value(Node::Value value);

    Builder& StartDict();
    Builder& EndDict();

    Builder& StartArray();
    Builder& EndArray();

    Node Build();

private:
    Node root_;
    std::vector<Node*> nodes_stack_;

    Node& AddValue(Node node);
};

}  // namespace json
