#include <iostream>
using namespace std;
main(){
	//punteros con asignacion dinamica
	//new=reservar un espacio en la memoria
	//delete[]=liberar la memoria
	
	int fil=0,col=0,**pm_notas;
	cout<<"Ingrese la cantidad de estudiantes:";
	cin>>fil;
	cout<<"Ingrese la cantidad de notas por estudiantes:";
	cin>>col;
	
	pm_notas=new int*[fil];
	for(int i=0;i<fil;i++){
		pm_notas[i]=new int[col];
	}
	for(int i=0;i<fil;i++){
		cout<<"__________Estudiante_____________"<<i<<endl;
	for(int ii=0;ii<col;ii++){
		cout<<"Estudiante "<<i<<", Nota: "<<ii<<" : ";
		cin>>*(*(pm_notas+i)+ii);
	}	
	cout<<"_______________________"<<endl;
	
	}
	cout<<"___________Mostrar notas____________"<<endl;
	for(int i=0;i<fil;i++){
	for(int ii=0;ii<col;ii++){
		cout<<*(*(pm_notas+i)+ii)<<endl;
	}	
	cout<<"______________________"<<endl;	
	}
	for(int i=0;i<fil;i++){
	delete[]pm_notas[i];
	}
	delete[]pm_notas;
	/*int edad,*p_edad;
	p_edad=&edad;
	cout<<"Ingrese edad: ";
	cin>>edad;
	cout<<*p_edad<<endl;
	
	if(*p_edad>18){
		cout<<"Mayor de edad"<<endl;
	}else{
		cout<<"Menor de edad"<<endl;
	}
	int total=0;
	int notas[total];
	char res;
	
	do{
		cout<<"Ingrese nota "<<total<<": ";
		cin>>notas[total];
		total++;
		cout<<"Desea ingresar otro valor?(s/n)";
		cin>>res;
	}while(res=='s'||res=='S');
	cout<<"-----Mostrar notas-----"<<endl;
	for(int i=0;i<total;i++){
		cout<<"Nota ("<<i<<"): "<<notas[i]<<endl;
	}*/
}
