#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/DishStack.hpp"
#include "../src/dish.hpp"

TEST_CASE("new stack starts empty") {
    DishStack stack;
    REQUIRE(stack.size() == 0);
}

TEST_CASE("push increases size") {
    DishStack stack;
    Dish d1("One");
    Dish d2("Two");

    stack.push(d1);
    stack.push(d2);

    REQUIRE(stack.size() == 2);
}

TEST_CASE("peek returns the top dish without removing it") {
    DishStack stack;

    Dish d1("First");
    Dish d2("Second");

    stack.push(d1);
    stack.push(d2);

    Dish top = stack.peek();
    REQUIRE(top.get_description() == "Second");
    REQUIRE(stack.size() == 2);
}

TEST_CASE("pop returns the top dish and reduces size") {
    DishStack stack;

    Dish d1("A");
    Dish d2("B");

    stack.push(d1);
    stack.push(d2);

    Dish popped = stack.pop();
    REQUIRE(popped.get_description() == "B");

    REQUIRE(stack.size() == 1);
}

TEST_CASE("multiple pops return dishes in LIFO order") {
    DishStack stack;

    Dish a("A");
    Dish b("B");
    Dish c("C");

    stack.push(a);
    stack.push(b);
    stack.push(c);

    REQUIRE(stack.pop().get_description() == "C");
    REQUIRE(stack.pop().get_description() == "B");
    REQUIRE(stack.size() == 1);
}
