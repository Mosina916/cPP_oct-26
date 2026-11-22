#include<iostream>
using namespace std;
// returntype name(){

// }

void abc(){
		cout<<"hello";
		cout<<"hi";
		cout<<"hey";


}

int sum(){
	int a,b;
	cin>>a>>b;
	int ad=a+b;
	return ad;
}

void mult(float x,int y){
	cout<<x*y<<endl;

}

int div(int x,int y){
	int d=x/y;
	return d;

}

int main (){


	cout<<mult(3.7,4);
	cout<<div(8,4);
	// for (int i = 0; i <=4; ++i)
	// {
	// 	cout<<"hello";
	// 	cout<<"hi";
	// 	cout<<"hey";

	// }

	int a=10;
	int b=15;
		cout<<a<<endl;
		cout<<b<<endl;
		// call abc
		// name();
		abc();
		// cout<<"hello";
		// cout<<"hi";
		// cout<<"hey";


		cout<<a<<endl;
		abc();
		// cout<<"hello";
		// cout<<"hi";
		// cout<<"hey";
		cout<<b<<endl;



		// cout<<"hello";
		// cout<<"hi";
		// cout<<"hey";
		abc();
		cout<<a<<endl;
		cout<<b<<endl;



	

		





	return 0;
}