#include<iostream>
#include<string>

using namespace std;

int main(){
    char avaliacao;

    cout << "Qual foi a tua classificação?: ";
    cin >> avaliacao;

    switch (avaliacao)
    {
    case 'A':
        cout << "Você foi excelente!";
        break;
    case 'B':
        cout << "Você foi o melhor!";
        break;
    case 'C':
        cout << " Bom!";
        break;
    case 'D':
        cout << "Você foi mediano!";
        break;
    case 'E':
        cout << "Você foi Mau!";
        break;
    case 'F':
        cout << "REPROVADO!";
        break;
    default:
        cout << "Por favor apenas introduza as letras de (A-F)";
    }


return 0;

}