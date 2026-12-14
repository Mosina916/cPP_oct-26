
#include<iostream>
using namespace std;

int bsusingrec(int arr[],int s,int e,int key){ ////"4716"  ,4
	if(s>e){
		return -100;

	}
	int mid=(s+e)/2;
	if(arr[mid]==key){
		return mid;
	}
	else if(arr[mid]<key){
		return bsusingrec(arr,mid+1,e,key);
	}
	else{
		return bsusingrec(arr,s,mid-1,key);

	}

	
}
int main (){
	int arr[]={2,3,5,6,8,9};
	int n=sizeof(arr)/sizeof(int);
	int key;
	cin>>key;
	int ans=bsusingrec(arr,0,n-1,key);
	if(ans<0){
		cout<<"key not found"<<endl;
	}
	else{
		cout<<"key found at index"<<ans<<endl;
	}
	
	return 0;
}