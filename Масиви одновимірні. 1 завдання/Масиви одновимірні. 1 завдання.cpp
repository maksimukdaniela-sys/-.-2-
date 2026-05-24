#include <iostream>

using namespace std;

int main() {

    int a[10];

    int value = 99;

    for (int i = 0; i < 10; i++) {

        a[i] = value;

        value -= 3;
    }

    for (int i = 0; i < 10; i++) {

        cout << a[i] << " ";
    }

    return 0;
}