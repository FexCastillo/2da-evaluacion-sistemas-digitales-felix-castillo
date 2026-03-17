#include <iostream>
using namespace std; 


float calificacion1; 
float calificacion3;
float calificacion2;
  
float CalculoPromedio(){
    
    return (calificacion1 + calificacion3 + calificacion2 ) / 3.0 ;
    
};

int main()
{
   cout <<"Ingrese las notas del estudiante " << endl; 
   cout <<"Primera calificacion: " ;  
   cin >> calificacion1 ;
   cout <<"Segunda calificacion: "  ; 
   cin >> calificacion2 ;   
   cout <<"Tercera calificacion: "  ; 
   cin >> calificacion3 ;   
   
   if (CalculoPromedio() > 10.0 ){
       
          cout <<"Estudiante aprobo con: " << CalculoPromedio();
   } else {

          cout <<"Estudiante reprobo con: " << CalculoPromedio();

   }
   
   
    return 0;
}