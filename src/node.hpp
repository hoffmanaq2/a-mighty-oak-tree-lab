#pragma once

#include <string>
#include "squirrel.hpp"

class Node {
private:
    Squirrel* data;
    Node* left_child;
    Node* right_child;

public:
    // Constructor
    Node(Squirrel* data);

    // Get stored squirrel
    Squirrel* get_data();

    // Setters for children
    void set_left(Node* child);
    void set_right(Node* child);

    // Getters for children
    Node* left();
    Node* right();
};

