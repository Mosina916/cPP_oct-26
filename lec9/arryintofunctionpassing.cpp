#include<iostream>
using namespace std;
void abc(int b[5],int n){
	for (int i = 0; i <n; ++i)
	{
		b[i]=b[i]+10;
	}
	for (int i = 0; i <n; ++i)
	{
		cout<<b[i]<<endl;//12,13,55,11,16
	}


}
int main (){
	int arr[5]={2,3,45,1,6};
	int n=5;
	for (int i = 0; i <n; ++i)
	{
		cout<<arr[i]<<endl;//2,3,45,1,6
	}
	abc(arr,n);
	for (int i = 0; i <n; ++i)
	{
		cout<<arr[i]<<endl;//change wali array
	}//10


	// arrays are passed by refrence
	
	return 0;
}



