#include<iostream>
using namespace std;

int main (){

	// int arr[100];
	// int arr[5];
	// // int ts;
	// // cin>>ts;//10

	// for (int i = 0; i <=5; ++i)
	// {
	// 	cin>>arr[i];
	// }




	// for (int i = 0; i <=4; ++i)
	// {
		// cout<<arr[5]<<" ";
	// }




	// int arr[5]={2,3,5};

	
	// for (int i = 0; i <=4; ++i)
	// {
	// 	cout<<*(arr+i)<<" ";
	// }



	int arr[100];
	int ts;
	cin>>ts;
	for (int i = 0; i <=ts-1; i++)
	{
		cin>>*(arr+i);
	}
	for (int i = ts-1; i>=0; i--)
	{
		cout<<*(arr+i)<<" ";
	}






	return 0;
}