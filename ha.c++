
#include<iostream>
using namespace std;

int main()
{
    int choice;

    cout << "========== FOOD MENU ==========\n";
    cout << "1. Chats\n";
    cout << "2. Meals\n";
    cout << "3. Juice\n";
    cout << "Enter your choice : ";
    cin >> choice;

    switch(choice)
    {
        case 1:
            cout << "\n--- Chats Menu ---\n";
            cout << "1. Pani Puri - 40rs\n";
            cout << "2. Bhel Puri - 50rs\n";
            cout << "3. Samosa Chat - 35rs\n";
            cout << "4. Masala Puri - 40rs\n";
            cout << "5. Momos - 50rs\n";
            cout << "6. Sev puri - 40rs\n"; 
            cout << "7. Kachori - 25rs\n"; 
            break;

        case 2:
            cout << "\n--- Meals Menu ---\n";
            cout << "1. South Indian Meal - 90rs\n";
            cout << "2. Mushroom Biryani - 100rs\n";
            cout << "3. Fried Rice - 50rs\n";
            cout << "4. North Indian Meal - 120rs\n"; 
            cout << "5. Roti Paneer Masala - 90rs\n";
            cout << "6. Curd Rice - 45rs\n"; 
            cout << "7. Curd Vada - 40rs\n";
            cout << "8. Idli - 40rs\n";
            cout << "9. Idli (single)- 20rs\n";
            cout << "10. Paneer Biriyani - 90rs\n";
            cout << "11. Parota with Dal - 45rs\n";


            break;

        case 3:
            cout << "\n--- Juice Menu ---\n";
            cout << "1. Mango Juice - 40rs\n";
            cout << "2. Orange Juice - 40rs\n";
            cout << "3. Watermelon Juice - 40rs\n";
            cout << "4. Papaya Juice - 40rs\n";
            cout << "5. Oreo milkshake - 50rs\n";
            cout << "6. Butter Fruit Juice - 50rs\n";

            break;

        default:
            cout << "\nInvalid Choice!";
    }

    return 0;
}