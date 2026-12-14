#include<iostream>
using namespace std;
void mergetwosortedarrays(int arr[],int s,int e){

	int mid=(s+e)/2;
	int i=s;
	int j=mid+1;
	int temp[1000];
	int k=s;
	while(i<=mid and j<=e){
		if(arr[i]<arr[j]){
			temp[k++]=arr[i++];
		}
		else{
			temp[k++]=arr[j++];
		}
	}

	while(j<=e){
		
			temp[k++]=arr[j++];
	}

	while(i<=mid){
		
			temp[k++]=arr[i++];
	}

	// copy temp to arr
	for (int l = s; l <=e; l++)
	{
		arr[l]=temp[l];

	}
}
void mergesort(int arr[],int s,int e){
	// /base case
	if(s==e){
		return;
	}
	// mergesort algo
	// step1 find mid
	int mid=(s+e)/2;
	// int mid=s+(e-s)/2;
	// ste 2 
	mergesort(arr,s,mid);//4 5 1--> 1 4 5

	// ste 3 
	mergesort(arr,mid+1,e);//3 2--> 2 3
	mergetwosortedarrays(arr,s,e);


}
int main (){

	int arr[]={4,5,1,3,2};
	int n=5;
	mergesort(arr,0,n-1);


	for (int i = 0; i <n; ++i)
	{
		cout<<arr[i]<<endl;
	}

	cout<<endl;



	
	
	return 0;
}