#include<iostream>
using namespace std;

int main (){



	int arr[100];
	int n;
	cin>>n;//5
	for (int i = 0; i <=n-1; i++)
	{
		cin>>arr[i]; //4 3 7 1 5
	}

	int key;
	cin>>key;//6
	

	int s=0;
	int e=n-1;
	while(s<=e){
		int mid=(s+e)/2;
		if(arr[mid]==key){

			cout<<"key is fopund at index "<<mid<<endl;
			break;
		}
		else if(arr[mid]<key){

			s=mid+1;
		
		}
		else{
			e=mid-1;
		}
	}

	if(s>e){
		cout<<"key is not found"<<endl;
	}




	return 0;
}