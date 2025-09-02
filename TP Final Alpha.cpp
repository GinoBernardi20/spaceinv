#include <iostream>
#include <conio2.h>
#include <ctime>
using namespace std;

class Nave{
protected:
	int x;
	int y;
	int velocidad;
	
public:
	
		Nave (int _x, int _y, int _velocidad) : x(_x), y(_y), velocidad(_velocidad){}
		
		virtual void mover()=0;
		virtual void dibujar()=0;
};

 
 
 int main(int argc, char *argv[]) {
	
	 system("color 0E"); 
	 std::cout << "--------------------------------------------------" << std::endl;
	 std::cout << "Trabajo Practico Final  SPACE INVADERS    " << std::endl;
	 std::cout << "--------------------------------------------------" << std::endl;
	 std::cout << std::endl; 
	 
	
	
	 
	 
	 
	 
	 
	 
	 
	 
	 
	 std::cout << "Pulse Enter Para Jugar" << std::endl;
	  
	 
	 
			cout<<"---------------------------------"<<endl; 
	 
	         std:: cout<<"INSTRUCCIONES"<<std::endl;
	        
			 
			 cout<<"Mover a la Izquierda = A"<<endl;
			 cout<<"Mover a la Derecha   = D"<<endl;
			 cout<<"Disparar=Spacebar"<<endl;
			 cout<<"---------------------------------"<<endl;
	 std::cin.get();
		 return 0;
}

