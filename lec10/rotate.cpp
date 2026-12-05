#include<iostream>
using namespace std;
int length(char arr[100]){
	int count=0;
	int i=0;

	while(arr[i]!='\0'){
		count++;
		i++;
	}

	return count;
}



void rotate(char arr[100],int n){
	int l=length(arr);
	int i=l;
	while(i>=0){
		arr[i+n]=arr[i];
		i--;

	}
	i=l;
	int j=0;
	for (int times = 1; times <=n; times++)
	{
		arr[j]=arr[i];
		i++;
		j++;
	}
	arr[l]='\0';

}
int main (){
	int n;
	cin>>n;

	cin.ignore();
	char arr[100];
	cin.getline(arr,100);
	n=n%length(arr);


	rotate(arr,n);
	cout<<arr<<endl;
	
	
	
	return 0;
}