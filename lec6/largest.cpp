#include<iostream>
using namespace std;

int main (){



	int arr[100];
	int ts;
	cin>>ts;//5
	for (int i = 0; i <=ts-1; i++)
	{
		cin>>arr[i]; //13 7 -2 14 9
	}


// 	int abhitakkalargest=arr[0];//13

// 	for(int i=1;i<=ts-1;i++){
// 	if(arr[i]>abhitakkalargest){
// 		abhitakkalargest=arr[i];

// 	}
// }

// -1000 7 -2 14 9

// cout<<abhitakkalargest<<endl;


	int abhitakkalargest=INT_MIN;

	for(int i=0;i<=ts-1;i++){
	if(arr[i]>abhitakkalargest){
		abhitakkalargest=arr[i];//13

	}
}



cout<<abhitakkalargest<<endl;


	





	return 0;
}