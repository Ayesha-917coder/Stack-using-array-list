#include <iostream>
using namespace std;

class Stack
{
private:
    int arr[5];   // FIXED SIZE STACK ARRAY
    int top;

public:
    Stack()
    {
        top = -1;
    }

    // FUNCTION TO CHECK IF STACK IS EMPTY
    bool isEmpty()
    {
        if (top == -1)
            return true;
        else
            return false;
    }

    // FUNCTION TO CHECK IF STACK IS FULL
    bool isFull()
    {
        if (top == 4)
            return true;
        else
            return false;
    }

    // FUNCTION TO PUSH ELEMENT INTO STACK
    void push(int value)
    {
        if (isFull())
        {
            cout << "STACK OVERFLOW! STACK IS FULL." << endl;
        }
        else
        {
            top++;
            arr[top] = value;
            cout << value << " PUSHED INTO STACK." << endl;
        }
    }

    // FUNCTION TO POP ELEMENT FROM STACK
    void pop()
    {
        if (isEmpty())
        {
            cout << "STACK UNDERFLOW! STACK IS EMPTY." << endl;
        }
        else
        {
            cout << arr[top] << " POPPED FROM STACK." << endl;
            top--;
        }
    }

    // FUNCTION TO VIEW TOP ELEMENT
    void peek()
    {
        if (isEmpty())
        {
            cout << "STACK IS EMPTY. NO TOP ELEMENT." << endl;
        }
        else
        {
            cout << "TOP ELEMENT IS: " << arr[top] << endl;
        }
    }
};

int main()
{
    Stack s;
    int choice, value;

    do
    {
        cout << "===== STACK MENU =====" << endl;
        cout << "1. PUSH ELEMENT" << endl;
        cout << "2. POP ELEMENT" << endl;
        cout << "3. VIEW TOP ELEMENT" << endl;
        cout << "4. CHECK IF EMPTY" << endl;
        cout << "5. EXIT" << endl;
        cout << "ENTER YOUR CHOICE: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "ENTER VALUE TO PUSH: ";
            cin >> value;
            s.push(value);
            break;

        case 2:
            s.pop();
            break;

        case 3:
            s.peek();
            break;

        case 4:
            if (s.isEmpty())
                cout << "STACK IS EMPTY." << endl;
            else
                cout << "STACK IS NOT EMPTY." << endl;
            break;

        case 5:
            cout << "EXITING PROGRAM..." << endl;
            break;

        default:
            cout << "INVALID CHOICE! TRY AGAIN." << endl;
        }

    } while (choice != 5);

    return 0;
}
