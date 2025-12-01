#include "DishStack.hpp"

DishStack::DishStack() : top_index(0) {
    for (int i = 0; i < MAX_SIZE; ++i) {
        items[i] = nullptr;
    }
}

bool DishStack::is_full() const {
    return top_index == MAX_SIZE;
}

bool DishStack::is_empty() const {
    return top_index == 0;
}

int DishStack::size() const {
    return top_index;
}

void DishStack::push(Dish& dish) {
    if (is_full()) {
        std::cout << "Stack is full. Cannot push another dish.\n";
        return;
    }

    items[top_index] = &dish;
    top_index++;
}

Dish DishStack::peek() {
    if (is_empty()) {
        std::cout << "Stack is empty. Nothing to peek.\n";
        return Dish("Empty dish");
    }

    return *(items[top_index - 1]);
}

Dish DishStack::pop() {
    if (is_empty()) {
        std::cout << "Stack is empty. Nothing to pop.\n";
        return Dish("Empty dish");
    }

    top_index--;
    Dish result = *(items[top_index]);
    items[top_index] = nullptr;
    return result;
}
