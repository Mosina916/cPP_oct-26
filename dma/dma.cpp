#include<iostream>
using namespace std;

int main (){
	// static
	// int n;
	// n=30;
	// varibale
	// int*ptr=new int;
	// *ptr=10;

	// cout<<*ptr<<endl;


	// // char ch;
	// // ch='A';
	// char*ptr1=new char;
	// *ptr1='A';
	// cout<<*ptr1<<endl;




	// 1d array

	int arr[10];

	// for(int i=0;i<5;i++){
	// 	cin>>arr[i];
	// }

	// for(int i=0;i<5;i++){
	// 	cout<<arr[i]<<" ";
	// }
	// int *ptr=new int[10];
	// int*n=new int;
	// cin>>*n;

	// for(int i=0;i<*n;i++){
	// 	cin>>ptr[i];
	// }
	// for(int i=0;i<*n;i++){
	// 	cout<<ptr[i]<<" ";
	// }


	// 2d array

	int**ptr=new int*[4];


	for(int i=0;i<4;i++){
		ptr[i]=new int[5];
	}


	for(int l=0;l<4;l++){
		for(int m=0;m<5;m++){
			cin>>ptr[l][m];
		}
	}


	for(int l=0;l<4;l++){
		for(int m=0;m<5;m++){
			cout<<ptr[l][m]<<" ";
		}

		cout<<endl;
	}



	

	return 0;
}