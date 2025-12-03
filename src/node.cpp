#include "node.hpp"

// Constructor
Node::Node(Squirrel* data) {
   this->data = data;
   this->left_child = nullptr;
   this->right_child = nullptr;
}

Squirrel* Node::get_data() {
   return this->data;
}

void Node::set_left(Node* child) {
   this->left_child = child;
}

void Node::set_right(Node* child) {
   this->right_child = child;
}

Node* Node::left() {
   return this->left_child;
}

Node* Node::right() {
   return this->right_child;
}
