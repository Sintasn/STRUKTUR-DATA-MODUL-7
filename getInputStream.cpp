#include <iostream>
#include "stack.h"
#include "stack.cpp"
using namespace std;

void getInputStream(Stack &S) {
    string input;
    cout << "";
    cin >> input;
    for (char c : input) {
        push(S, c - '0');
    }
}


int main() {
    cout << "Hello world!" << endl;
    Stack S;
    createStack(S);

    getInputStream(S);  
    printInfo(S);       
    cout << "balik stack" << endl;
    balikStack(S);      
    printInfo(S);       

    return 0;
}