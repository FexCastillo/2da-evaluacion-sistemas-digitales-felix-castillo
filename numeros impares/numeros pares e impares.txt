#include <iostream>
using namespace std; 

int numero; 

int main()
{
   cout <<"ingrese el numero: " << endl; 
   
   cin >> numero ;
   
    if (numero % 2 == 0 ){
        
          cout<<"Numero par";
          
    } else {
        
         cout<<"Numero impar";
        
    }
  

    return 0;
}