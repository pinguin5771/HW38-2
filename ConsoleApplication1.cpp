#include "Ingredient.h"
#include "KitchenQueue.h"

int main() 
{
    KitchenQueue kitchen;
    int choice;

    while (true) {
        cout << "\nEnter what you want to do:\n";
        cout << "1 - Add ingredient\n";
        cout << "2 - Cook a dish\n";
        cout << "0 - Exit\n";
        cin >> choice;

        if (choice == 1) {
            string name;
            int time;

            cout << "Enter name of ingredient: ";
            cin >> name;

            cout << "Enter time of cooking(seconds): ";
            cin >> time;

            kitchen.addIngredient(Ingredient(name, time));
        }

        else if (choice == 2) {
            kitchen.cookDish();
        }

        else if (choice == 0) {
            break;
        }
    }

    return 0;
}