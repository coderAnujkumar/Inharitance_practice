#include<iostream>
using namespace std;
class A{
//	protected:
	int valA,valB,valC;
	public:
		A(int a,int b,int c){
			valA=a;
			valB=b;
			valC=c;
		}
		int getvalA(){
			return valA;
		}
		int getvalB(){
			return valB;
		}
		int getvalC(){
			return valC;
		}
		A(){
			
			valA=0;
		}
		
};

class B:public A{
	string name;
	string gender;
	public:
		void displayVal(){
	    cout << "valA: " << getvalA() << endl;
	    cout << "valB: " << getvalB() << endl;
	    cout << "valC: " << getvalC() << endl;
	    cout << "Name: " << name << endl;
	    cout << "Gender: " << gender << endl;
//		cout<<valA;
//		cout<<valB;
//		cout<<valC;
}



		B(int x,int y,int z,string name,string gender):A(x,y,z){
		this->name=name;
		this->gender=gender;
		}
		
};
int main(){
	B b(54,56,78,"name","M");
	b.displayVal();
	return 0;
}
