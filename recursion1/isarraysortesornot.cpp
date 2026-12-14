#include<iostream>
using namespace std;
// bool isarraysortesornot(int arr[],int n){//37248
// 	// base case
// 		if(n==1){
// 			return true;
// 		}
// 	// rec case
// 	if(arr[0]<=arr[1] and isarraysortesornot(arr+1,n-1)){
// 		return true;
// 	}
// 	return false;

// }


// bool isarraysortesornot(int arr[],int n){//37248
// 	// base case
// 		if(n==1){
// 			return true;
// 		}
// 	// rec case
// 	if(arr[n-2]<=arr[n-1] and isarraysortesornot(arr,n-1)){
// 		return true;
// 	}
// 	return false;

// }

bool isarraysortesornot3(int arr[],int n,int i){//37248
	// base case
	if(i==n-1){
		return true;
	}
		
	// rec case
	if(arr[i]<=arr[i+1] and isarraysortesornot3(arr,n,i+1)){
		return true;
	}
	return false;
	

}
int main (){

	// int arr[]={5,6,3,7,8,1};
	int arr[]={2,4,5,7,9};
	int n=sizeof(arr)/sizeof(int);
	cout<<isarraysortesornot3(arr,n,0)<<endl;

	return 0;
}