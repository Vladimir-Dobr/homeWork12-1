#include<iostream>
#include<string>
#include<fstream>
#include<windows.h>

int main(int argc,char**argv)
{
SetConsoleCP(1251);
SetConsoleOutputCP(1251);
	
std::ofstream ofstr{"in.txt"};
if(ofstr.is_open())
{
	ofstr<<"Картошка капуста\n"
	     <<"Малина клубника черешня\n"   
         <<"Яблоко груша апельсин"
         <<std::endl;	        
}        
ofstr.close();         

std::ifstream ifstr{"in.txt"};
if(ifstr. is_open())
{	
   std::string data;

	
    while(ifstr >> data)
{
    std::cout<<data<<std::endl;
}	
}

ifstr.close();

return 0;	
}

	

