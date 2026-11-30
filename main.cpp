#include <iostream>
using namespace std;

float hello(int a, int b, float x) {
    cout << "Hello from c++" << "I am shair" << endl;
    return a * b * x;
}

int main() {
    
    float x = hello(25, 56, 4.3);
    cout << x;
}
