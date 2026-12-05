#include<iostream>
using namespace std;
void abc(int*h){
	*h=*h+30;

	cout<<*h<<endl;

}
int main (){
	int a=10;
	cout<<a<<endl;
	abc(&a);

	cout<<a<<endl;

	// int *ptr;
	// int *ptr2;
	// int *ptr3;
	// int *ptr4;


	int *ptr,*ptr2,*ptr3, *ptr4;




	return 0;
}



