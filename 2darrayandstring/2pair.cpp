#include<iostream>

#include<algorithm>
using namespace std;


int main (){
	

	int arr[10000];
	int n,target;
	cin>>n;
	for (int i = 0; i <n; ++i)
	{
		cin>>arr[i];
	}


	cin>>target;


	sort(arr,arr+n);//1 2 3 4 5
	int i=0;
	int j=n-1;
	while(i<j){
	if((arr[i]+arr[j])==target){
		cout<<arr[i]<<" and "<<arr[j]<<endl;
		i++;
		j--;

	}
	else if((arr[i]+arr[j])<target){
		i++;
	}
	else{
		j--;

	}
}
	
	return 0;
}