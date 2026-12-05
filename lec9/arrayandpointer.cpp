#include<iostream>
using namespace std;

int main (){

	// int a=20;
	// cout<<&a<<endl;
	// cout<<&a+1

//arr+i is same as &arr[i]
	// int arr[5]={2,3,4,6,5};

	double arr[5]={2.2,3.4,4.2,6.1,5.7};
	cout<<arr<<endl;//ox....710
	// cout<<&arr[0]<<endl;
	cout<<arr+1<<endl;//718
	// cout<<&arr[1]<<endl;
	cout<<arr+2<<endl;//720
	// cout<<&arr[2]<<endl;
	cout<<arr+3<<endl;//728
	// cout<<&arr[3]<<endl;
	cout<<arr+4<<endl;//730
	// cout<<&arr[4]<<endl;
	
	return 0;
}



