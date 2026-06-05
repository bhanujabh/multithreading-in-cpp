#include <iostream>
#include <thread>

using namespace std;

void function1(char symbol)
{
    for (int i = 0; i < 200; i++)
    {
        cout << symbol;
    }
}

void function2()
{
    for (int i = 0; i < 200; i++)
    {
        cout << "-";
    }
}

int main()
{
    thread worker1(function1, 'b'); // to pass the parameter to the function
    thread worker2(function2);

    worker1.join();
    worker2.join();
}