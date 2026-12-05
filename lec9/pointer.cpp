#include<iostream>
using namespace std;

int main (){

	int a=10;
	// cout<<a<<endl;//10

	int x=60;
	// cout<<x<<endl;//10
// &-->address of
	// cout<<&a<<endl;
	// cout<<&x<<endl;
//datatpe*name=address
	int* q=&a;//0x....758


	int**u=&q;//0x7ff7bb553748

	int***p=&u;

	// cout<<u<<endl;
	// cout<<&q<<endl;
	cout<<a<<endl;
	cout<<***p<<endl;



	// defrence opertor *

	// ***p-->u

	// *u-->q


	// *q-->a
	
	return 0;
}



