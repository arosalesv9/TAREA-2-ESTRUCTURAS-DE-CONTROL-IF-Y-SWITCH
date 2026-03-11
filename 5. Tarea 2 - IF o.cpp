#include <iostream>
using namespace std;
main(){
	//AND (Y) &&
	// OR (O)||
	//PUEDE ENTRA A MI CLASE SI USTED TRAE UN LAPIZ o UN LAPICERO Y CUADERNO
	char lapiz,lapicero,cuaderno;
	cout<<"Trae lapiz (s/n): ";
	cin>>lapiz;
	cout<<"Trae lapicero (s/n):" ;
	cin>>lapicero;
	cout<<"Trae cuaderno (s/n):" ;
	cin>>cuaderno;
	//puede entra a mi clase si usted trae un lapiz o un lapicero y un cuaderno
	if((lapiz=='s'|| lapicero=='s')&&cuaderno=='s'){
		cout<<"Ingrese"<<endl;
	}else{
		cout<<"Lo siento no puede ingresar"<<endl;
	}
	
	system("pause");
}
