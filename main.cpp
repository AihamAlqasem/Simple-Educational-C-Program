#include <iostream>
using namespace std;

// Function declaration
void training();

int main()
{
    cout << "========== ALAIHAM EDUCATIONAL PROGRAM ==========\n\n";

    string user_name;
    string password, conference;

    cout << "Enter your user_name: ";
    cin >> user_name;

    cout << "Enter your password: ";
    cin >> password;

    cout << "Confirm your password: ";
    cin >> conference;

    if (password != conference)
    {
        cout << "Password does not match!\n";
        return 0;
    }

    int choice;
    char repeat = 'y';

    while (repeat == 'y' || repeat == 'Y')
    {
        cout << "\nHello " << user_name << " \n";
        cout << "Choose an option:\n";
        cout << "1- Explanation\n";
        cout << "2- Examples\n";
        cout << "3- Exercises\n";
        cout << "4- Exit\n";
        cout << "Your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "\nPresent Simple Rule:\n";
            cout << "(Subject + Verb + Object)\n";
            cout << "For He/She/It → add (s) to the verb.\n";

            cout << "\nExample:\n";
            cout << "I eat lunch every day.\n";
            cout << "He eats lunch every day.\n";
            break;

        case 2:
            cout << "\nExamples:\n";
            cout << "1- I play football.\n";
            cout << "2- He studies math.\n";
            cout << "3- She wears a new shirt.\n";
            cout << "4- We study programming.\n";
            break;

        case 3:
            training();
            break;

        case 4:
            cout << "Goodbye " << user_name << " 👋\n";
            return 0;

        default:
            cout << "Invalid choice!\n";
        }

        cout << "\nDo you want to continue? (y/n): ";
        cin >> repeat;
    }

    cout << "Goodbye " << user_name << " 👋\n";
    return 0;
}


// Training Function
void training()
{
    int mark = 0;
    int answer;

    cout << "\n===== QUIZ =====\n";

    // Question 1
    cout << "\n1) Which of the following is a library?\n";
    cout << "1- include\n2- iomanip\n3- iostream\n4- Both 2 and 3\n";
    cin >> answer;

    if (answer == 4)
    {
        cout << "Correct!\n";
        mark += 25;
    }
    else
    {
        cout << "Wrong! Correct answer is 4\n";
    }

    // Question 2
    cout << "\n2) What is the output?\n";
    cout << "int x=10, y=20;\n";
    cout << "if(x<20 && y>20)\n";
    cout << " x=2*x;\nelse\n";
    cout << " x=y/x;\ncout<<x;\n";
    cin >> answer;

    if (answer == 2)
    {
        cout << "Correct!\n";
        mark += 25;
    }
    else
    {
        cout << "Wrong! Answer is 2\n";
    }

    // Question 3
    cout << "\n3) Write output statement:\n";
    string ans3;
    cin >> ans3;

    if (ans3 == "cout<<;")
    {
        cout << "Correct!\n";
        mark += 25;
    }
    else
    {
        cout << "Wrong! Answer is cout<<;\n";
    }

    // Question 4
    cout << "\n4) How many mistakes in:\n";
    cout << "cuot >> 'hello world' >> endl\n";
    cin >> answer;

    if (answer == 6)
    {
        cout << "Correct!\n";
        mark += 25;
    }
    else
    {
        cout << "Wrong! Answer is 6\n";
    }

    cout << "\nYour mark: " << mark << "/100\n";

    if (mark >= 75)
        cout << "Good job 👍\n";
    else
        cout << "You need more practice 📚\n";
}
