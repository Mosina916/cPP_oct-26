#include<iostream>
using namespace std;

void mergetwosortedarrays(int arr1[],int arr2[],int n,int m){
	int i=0;
	int j=0;
	int temp[1000];
	int k=0;
	while(i<=n-1 and j<=m-1){
		if(arr1[i]<arr2[j]){
			temp[k++]=arr1[i++];
		}
		else{
			temp[k++]=arr2[j++];
		}
	}

	while(j<=m-1){
		
			temp[k++]=arr2[j++];
	}

	while(i<=n-1){
		
			temp[k++]=arr1[i++];
	}


	for (int i = 0; i <=n+m-1; ++i)
	{
		cout<<temp[i]<<" ";

	}
}
int main (){

	int arr1[]={0,4,7,9};
	int n=4;

	int arr2[]={2,3,4,10,11,15};
	int m=6;

	mergetwosortedarrays(arr1,arr2,n,m);

	

	


	
	
	return 0;
}