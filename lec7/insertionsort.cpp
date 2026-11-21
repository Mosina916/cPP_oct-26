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
	// insertionsort

	for(int i=1;i<=n-1;i++){ //8
	int elejiskocorrectpospelaanahai=arr[i];//6
	int j=i-1;//6
	for(;j>=0;j--){
		if(arr[j]>elejiskocorrectpospelaanahai){//12 
			arr[j+1]=arr[j];
		}
		else{
			break;
		}

	}
	arr[j+1]=elejiskocorrectpospelaanahai;
}



	// 1 7 2 3 4
	

	for (int i = 0; i <=n-1; ++i)
	{
		cout<<arr[i]<<" ";
	}

	cout<<endl;

	return 0;
}