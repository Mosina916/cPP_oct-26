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


bool palindrome(char arr[100]){
	int i=0;
	int j=length(arr)-1;
	while(i<j){
		if(arr[i]==arr[j]){
			i++;j--;
		}
		else{
			return false;
		}
	}
	return true;
}
int main (){
	char arr[100];
	cin.getline(arr,100);
	// cout<<length(arr)<<endl;

	cout<<palindrome(arr)<<endl;
	return 0;
}