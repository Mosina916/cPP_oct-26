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

void append(char A[100],char B[100]){
	int i=length(A);
	int j=0;

	while(j<=length(B)){
	A[i]=B[j];
	i++;
	j++;
}
}
int main (){
	
	char A[100];//he lo
	cin.getline(A,100);

	char B[100];//hey hi
	cin.getline(B,100);
	// he lohey hi

	append(A,B);
	cout<<A<<endl;
	cout<<B<<endl;
	return 0;
}