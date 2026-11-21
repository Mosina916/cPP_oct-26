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
	// selectionsort


	for(int indexjispelanahai=0;indexjispelanahai<=n-2;indexjispelanahai++){
	int mineleindex=indexjispelanahai;
	for(int j=mineleindex+1;j<=n-1;j++){
		if(arr[mineleindex]>arr[j]){
			mineleindex=j;
		}


	}

	swap(arr[mineleindex],arr[indexjispelanahai]);
}

	// 1 7 2 3 4
	

	for (int i = 0; i <=n-1; ++i)
	{
		cout<<arr[i]<<" ";
	}

	cout<<endl;

	return 0;
}