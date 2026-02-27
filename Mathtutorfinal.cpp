/*
File Name: Mathtutorfinal
Programmer: Cody Blake
Due date: 3/1/26
Requirements: Make a program that shows two numbers for an addition problem.
The student will try to solve the problem.
Then the program will show the correct answer.

Instructions:
A. Make variables called "a", "b", and "sum".
    1. Use int for all of them.
    2. Use the time(0) to give "a" and "b" different numbers.
       Example: a = time(0) % 100; 
                b = (time(0) / 2) % 100;

B. Show the problem on the screen.
    1. Print a.
    2. Print "+" and b under it.

C. Pause the program.
    1. Ask the student to type any number to continue.
    2. Store it in a variable called "pause".

D. Do the math.
    1. sum = a + b;

E. Show the answer.
    1. Display a again.
    2. Display "+" and b again.
    3. Display sum under them.
*/

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a, b, sum;
    int pause;

    a = time(0) % 100;       
    b = (time(0) / 2) % 100;  

    cout << a << endl;
    cout << "+" << b << endl;

    cout << "Type any number to see the answer: ";
    cin >> pause;

    sum = a + b;

    cout << a << endl;
    cout << "+" << b << endl;
    cout << sum << endl;

    return 0;
}