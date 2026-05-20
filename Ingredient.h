#pragma once

#include <iostream>
#include <queue>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;
class Ingredient
{
public:
    string name;
    int time;

    Ingredient(string n = "", int t = 0)
        : name(n), time(t) {
    }

    bool operator<(const Ingredient& other) const {
        return time > other.time;
    }
};

