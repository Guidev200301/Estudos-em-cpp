#include <iostream>
#include <string>

using namespace std;

int main (){
    cout <<"------------------Calculadora---------------"<<endl;
        double n1;
        double n2;
        double resultado;
        char operacao;

        cout <<"Escolha uma operação(+, -, /, *): "<<endl;
        cin >>operacao;

        cout <<"Digite o primeiro numero: "<< endl;
        cin >> n1;

        cout << "Digite o segundo numero: "<< endl;
        cin >> n2;

        switch (operacao){
        case '+':
            resultado = n1 + n2 ;
            cout << "O resultado é: " << resultado <<endl;
            break;

        case '-':
            resultado = n1 - n2;
            cout << "O resultado é: " << resultado <<endl;
            
        case '/':
            resultado = n1 / n2;
            cout << "O resultado é: "<< resultado << endl;

        case '*':
            resultado = n1 * n2;
            cout << "O resultado é: "<< resultado <<endl;

        default:
            break;
        }


    cout<<"------------------------------------------------"<endl;


    return 0;
}