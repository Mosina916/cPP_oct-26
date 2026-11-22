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
	int i = 0;
	for (; i <=n-1; ++i)
	{
		if(arr[i]==key){
			cout<<"key is present at index "<<i<<endl;

			break;
		}
	}

	
	if(i==n){
		cout<<"key is not found"<<endl;

	}




	return 0;
}