#include<iostream>
using namespace std;

int main (){

	int arr[]={5,4,7,8,2,9,7,7,6,5,4,4,3,3,3,2,2,4,3,2,3,2,2,2,3};
	int n=sizeof(arr)/sizeof(int);//20/4 bytes
	cout<<n<<endl;

	cout<<sizeof(int)<<endl;
	cout<<sizeof(bool)<<endl;
	cout<<sizeof(char)<<endl;
	int a=10;
	cout<<sizeof(&a)<<endl;//8



	return 0;
}