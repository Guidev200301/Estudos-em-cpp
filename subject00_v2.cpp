#include <iostream>
using namespace std;

void Vector(int notas[], int i) {
    cout << notas[i] << endl;
}

int main() {
    int notas[] = {10, 11, 12, 12};

    for (int i = 0; i < 4; i++) {
        Vector(notas, i);
    }

    return 0;
}
