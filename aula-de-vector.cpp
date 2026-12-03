#include <iostream>
#include <vector>
using namespace std;

void imprimirNotas(const vector<int>& notas) {
    for (int nota : notas) {
        cout << nota << endl;
    }
}

int main() {
    vector<int> notas = {10, 11, 12, 12};
    imprimirNotas(notas);
    return 0;
}