#pragma once

#include <iostream>
#include "dish.hpp"

class DishStack {
private:
    static const int MAX_SIZE = 10;
    Dish* items[MAX_SIZE];
    int top_index;

    bool is_full() const;
    bool is_empty() const;

public:
    DishStack();
    int size() const;
    void push(Dish& dish);
    Dish peek();
    Dish pop();
};

