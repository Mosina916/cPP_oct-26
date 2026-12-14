#include<iostream>
using namespace std;
void bubblesortrecpr(int arr[100],int n,int times,int i){ //5 4 3 2 1
	if(times==n){
		return;

	}
	if(i==n-times){
		bubblesortrecpr(arr,n,times+1,0);

	}
	else{
		if(arr[i]>arr[i+1]){
			swap(arr[i],arr[i+1]);
		}
		bubblesortrecpr(arr,n,times,i+1);
	}

}
int main (){

	int arr[100];
	int n;
	cin>>n;//5
	for (int i = 0; i <=n-1; i++)
	{
		cin>>arr[i]; //5 4 3 2 1
	}


	bubblesortrecpr(arr,n,1,0);

	for (int i = 0; i <=n-1; i++)
	{
		cout<<arr[i]<<" "; //5 4 3 2 1
	}


	
	
	return 0;
}