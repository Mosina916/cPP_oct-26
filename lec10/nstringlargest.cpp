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

void copy(char A[100],char B[100]){
	int i=0;
	int j=0;
	while(i<=length(A)){
	B[j]=A[i];
	i++;
	j++;
}
}

void reverse(char arr[100]){

	int i=0;
	int j=length(arr)-1;

	while(i<j){
	swap(arr[i],arr[j]);
	i++;
	j--;
}
}


int main (){
	//board pen elephant pencil
	int n;
	cin>>n;//4
	cin.ignore();
	
	char A[100];
	cin.getline(A,100);//board


	char abhitakkilargestarr[100];

	copy(A,abhitakkilargestarr);
	int abhitakmaxlen=length(A);

	for(int times=1;times<=n-1;times++){
	cin.getline(A,100);//pencil
	if(length(A)>abhitakmaxlen){
		copy(A,abhitakkilargestarr);
		abhitakmaxlen=length(A);


	}
}


cout<<abhitakkilargestarr<<endl;
cout<<abhitakmaxlen<<endl;


	
	
	return 0;
}