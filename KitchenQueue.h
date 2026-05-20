#pragma once
#include "Ingredient.h"
class KitchenQueue
{
private:
    queue<Ingredient> q;
public:
    void addIngredient(const Ingredient& ing) {
        vector<Ingredient> temp;
        while (!q.empty()) {
            temp.push_back(q.front());
            q.pop();
        }
        temp.push_back(ing);

        sort(temp.begin(), temp.end());

        for (auto& x : temp) {
            q.push(x);
        }

        cout << "Added: " << ing.name
            << " (" << ing.time << " sec)\n";
    }

    void cookDish() {

        cout << "\n--- Cooking order ---\n";
        while (!q.empty()) {
            Ingredient ing = q.front();
            q.pop();

            cout << "Cooking " << ing.name
                << " for " << ing.time << " sec\n";
        }

        cout << "Done!\n";
    }

    void show() {
        queue<Ingredient> temp = q;

        cout << "\nCurrent queue:\n";

        while (!temp.empty()) {
            cout << temp.front().name
                << " (" << temp.front().time << ")\n";
            temp.pop();
        }
    }
};

