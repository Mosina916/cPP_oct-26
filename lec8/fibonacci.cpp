#include<iostream>
using namespace std;

void fibo(){

int tnos;
	cin>>tnos;//7

	int a=0;
	int b=1;
	cout<<a<<" "<<b<<" ";//0 1 


	// 5 no aur print 
	for(int times=1;times<=tnos-2;times=times+1){
	int c=a+b;//1
	cout<<c<<" ";
	a=b;
	b=c;

}


}
int main (){
	fibo();


	return 0;
}