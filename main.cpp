#include <iostream>
#include "src/node.hpp"
#include "src/squirrel.hpp"

using namespace std;

int main() {

  // Create some squirrels
  Squirrel cheeks("Cheeks");
  Squirrel squeaks("Squeaks");
  Squirrel fluffybutt("Mr. Fluffy Butt");

  // Create nodes to hold these squirrels
  Node node_one(&cheeks);
  Node node_two(&squeaks);
  Node node_three(&fluffybutt);

  // Attach children
  node_one.set_left(&node_two);
  node_one.set_right(&node_three);

  // Retrieve children
  Node* left = node_one.left();
  Node* right = node_one.right();

  cout << "Left child squirrel: "
       << left->get_data()->get_name() << endl;

  cout << "Right child squirrel: "
       << right->get_data()->get_name() << endl;

  return 0;
}