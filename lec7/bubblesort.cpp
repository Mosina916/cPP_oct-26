#include<iostream>
using namespace std;

int main (){
	int arr[100];
	int n;
	cin>>n;//5;
	for (int i = 0; i <=n-1; i++)
	{
		cin>>arr[i];
	}
	//5 4 3 2 1
	// bubblesort
	for(int times=1;times<=n-1;times++){//

	for (int i = 0; i <=n-1-times; ++i)
	{
		if(arr[i]>arr[i+1]){
			swap(arr[i],arr[i+1]);
		}
	}
	// 1 2 3 4 5
}
	// 4 3 2 1 5

	// for (int i = 0; i <=2; ++i)
	// {
	// 	if(arr[i]>arr[i+1]){
	// 		swap(arr[i],arr[i+1]);
	// 	}
	// }
	// // 3 2 1 4 5

	// for (int i = 0; i <=1; ++i)
	// {
	// 	if(arr[i]>arr[i+1]){
	// 		swap(arr[i],arr[i+1]);
	// 	}
	// }
	// // 2 1 3 4 5

	// for (int i = 0; i <=0; ++i)
	// {
	// 	if(arr[i]>arr[i+1]){
	// 		swap(arr[i],arr[i+1]);
	// 	}
	// }

	// 1 2 3 4 5

	for (int i = 0; i <=n-1; ++i)
	{
		cout<<arr[i]<<" ";
	}

	cout<<endl;

	return 0;
}