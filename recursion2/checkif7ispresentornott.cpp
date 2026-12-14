#include<iostream>
using namespace std;

bool checkkey(int arr[],int n,int key,int i){
	if(i==n){
		return false;
	}
	
	if(arr[i]==key){
		return true;
	}
	// return checkkey(arr,n,key,i++); //wrong

	return checkkey(arr,n,key,++i);
}


// int checkkeyfi(int arr[],int n,int key,int i){
// 	if(i==n){
// 		return -10;
// 	}
	
// 	if(arr[i]==key){
// 		return i;
// 	}
// 	return checkkeyfi(arr,n,key,i+1);
// }


int checkkeyli(int arr[],int n,int key,int i){
	if(i<0){
		return -10;
	}
	
	if(arr[i]==key){
		return i;
	}
		return checkkeyli(arr,n,key,i-1);

}

void printallindexofkey(int arr[],int n,int key,int i){
	if(i==n){
		return;
	}
	//0 2 4 7
	if(arr[i]==key){
		cout<<i<<" ";
	} 

	printallindexofkey(arr,n,key,i+1);
}
int main (){


	int arr[]={7,2,7,1,7,8,9,7,7};
	int n=sizeof(arr)/sizeof(int);
	int key;
	cin>>key;//7
	cout<<checkkey(arr,n,key,0)<<endl;

	// int ans=checkkeyfi(arr,n,key,0);
	// printallindexofkey(arr,n,key,0);
		// int ans=checkkeyfi(arr,n,key,n-1);

	// int ans=checkkeyli(arr,n,key,n-1);
	// if(ans==-10){
	// 	cout<<"key not found"<<endl;
	// }
	// else{
	// 	cout<<"key found at index"<<ans<<endl;
	// }
	
	return 0;
}