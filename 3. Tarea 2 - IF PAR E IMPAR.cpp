#include <iostream>
using namespace std;
main(){
	//DETERMINAR SI UN NUMERO ES PAR O IMPAR
	int num=0;
	cout <<"Ingrese numero: ";
	cin>>num;
	//DIVIDIR UN NUMERO ENTRE DOS SU RESIDUO ES CERO ENTONCES ES PAR CASO CONTRARIO ES IMPAR
	if((num%2)==0){
		cout<<"Par"<<endl;
	}else{
		cout<<"Impar"<<endl;
	}

	system("pause");
}
