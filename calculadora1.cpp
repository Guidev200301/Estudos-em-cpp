#include <iostream>
#include <string>

using namespace std;

int main (){
	
		double n1;
        double n2;
        double resultado;
        char operacoes;

        cout <<"Escolha uma operação(+, -, /, *): "<<endl;
        cin >>operacoes;
        
        cout<<"Digite o primeiro numero: "<< endl;
        cin >>n1;
        
        cout << "Digite o segundo numero: "<< endl;
        cin >>n2;

   switch (operacoes) {
        case '+':
            resultado = n1 + n2;
            cout<<"O resultado é: "<<resultado<<endl;
            break;
        
        case '-':
        	resultado = n1 - n2;
        	cout << "O resultado é: "<< resultado <<endl;
        	break;
        	
        case '/':
        	resultado = n1 / n2;
        	cout << "O resultado é: " << resultado <<endl;
        	break;
        
        case '*':
        	resultado = n1 * n2;
        	cout << "O resultado é: " <<resultado <<endl;
        	break;
        default: "Apenas as operações que estão ai";
            break;
        }
	
	
	return 0;
}
