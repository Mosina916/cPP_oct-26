#include<iostream>
using namespace std;
void bubblesortrec(int arr[100],int n,int times){ //5 4 3 2 1
	if(times==n){
		return;

	}

	for (int i = 0; i <=n-1-times; ++i)
	{
		if(arr[i]>arr[i+1]){
			swap(arr[i],arr[i+1]);
		}
	}

	// 4 3 2 1 5 // 3 2 1 4 5 // 2 1 3 4 5 //// 1 2 3 4 5
	bubblesortrec(arr,n,times+1);

}
int main (){

	int arr[100];
	int n;
	cin>>n;//5
	for (int i = 0; i <=n-1; i++)
	{
		cin>>arr[i]; //5 4 3 2 1
	}


	bubblesortrec(arr,n,1);

	for (int i = 0; i <=n-1; i++)
	{
		cout<<arr[i]<<" "; //5 4 3 2 1
	}


	
	
	return 0;
}