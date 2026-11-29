#include <iostream>
#include <string>

using namespace std;

void Resultado(){
	cout << "Acesso permitido." <<endl;
}

int main(){
	int pin = 1234;
	int pinIntroduzido;
	string nome = "Adm";
	
	cout << "Digite o nome do utilizador: "<< endl;
	cin >> nome;
	
	cout << "Digite a senha: " <<endl;
	cin >> pinIntroduzido;
	
	if (pin == 1234 && nome == "Adm"){
		Resultado();
	}
	
	else{
		cout <<"Acesso negado" << endl;
	}
	
	return 0;
	
}