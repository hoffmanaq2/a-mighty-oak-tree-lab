#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/node.hpp"
#include "../src/squirrel.hpp"

TEST_CASE("Node stores a Squirrel pointer correctly") {
    Squirrel nutty("Nutty");
    Node node(&nutty);

    REQUIRE(node.get_data() == &nutty);
    REQUIRE(node.get_data()->get_name() == "Nutty");
}

TEST_CASE("New Node has null children") {
    Squirrel s("Test");
    Node node(&s);

    REQUIRE(node.left() == nullptr);
    REQUIRE(node.right() == nullptr);
}

TEST_CASE("Set left child works") {
    Squirrel parent_s("Mama");
    Squirrel child_s("Baby");

    Node parent(&parent_s);
    Node child(&child_s);

    parent.set_left(&child);

    REQUIRE(parent.left() == &child);
    REQUIRE(parent.left()->get_data()->get_name() == "Baby");
}

TEST_CASE("Set right child works") {
    Squirrel parent_s("Papa");
    Squirrel child_s("Junior");

    Node parent(&parent_s);
    Node child(&child_s);

    parent.set_right(&child);

    REQUIRE(parent.right() == &child);
    REQUIRE(parent.right()->get_data()->get_name() == "Junior");
}

TEST_CASE("Can attach both left and right children") {
    Squirrel root_s("Root");
    Squirrel left_s("Lefty");
    Squirrel right_s("Righty");

    Node root(&root_s);
    Node left(&left_s);
    Node right(&right_s);

    root.set_left(&left);
    root.set_right(&right);

    REQUIRE(root.left()->get_data()->get_name() == "Lefty");
    REQUIRE(root.right()->get_data()->get_name() == "Righty");
}

TEST_CASE("Children remain independent nodes") {
    Squirrel root_s("Root");
    Squirrel left_s("Lefty");
    Squirrel right_s("Righty");

    Node root(&root_s);
    Node left(&left_s);
    Node right(&right_s);

    root.set_left(&left);
    root.set_right(&right);

    // Ensure left and right do not overlap
    REQUIRE(root.left() != root.right());

    // Ensure each child still has null children
    REQUIRE(root.left()->left() == nullptr);
    REQUIRE(root.left()->right() == nullptr);
    REQUIRE(root.right()->left() == nullptr);
    REQUIRE(root.right()->right() == nullptr);
}