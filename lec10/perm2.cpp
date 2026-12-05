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

bool checkpermutation(char A[100],char B[100]){
	// cout<<length(A)<<endl;
	// cout<<length(B)<<endl;
	if(length(A)!=length(B)){
		return false;
	}
	else{
	int freq[52]={0};

	for(int i=0;i<=length(A)-1; i++){
	char ch=A[i];//'B'
	if(isupper(ch)){
		int indx=ch-'A';
		freq[indx]++;

	}
	else{
		char ch=A[i];//'b'
		int indx=ch-'a'+26;
		freq[indx]++;

	}
	
	}


	// for (int i = 0; i<=25; ++i)
	// {
	// 	cout<<freq[i]<<" ";
	// }

	// cout<<endl;


for(int i=0;i<=length(A)-1; i++){
	char ch=A[i];//'B'
	if(isupper(ch)){
		int indx=ch-'A';
		freq[indx]--;

	}
	else{
		char ch=A[i];//'b'
		int indx=ch-'a'+26;
		freq[indx]--;

	}
	
	}

// for (int i = 0; i<=25; ++i)
// 	{
// 		cout<<freq[i]<<" ";
// 	}

// 	cout<<endl;
for (int i = 0; i <=51; ++i)
{
	if(freq[i]!=0){
		return false;
	}
}

return true;
}

}


int main (){
	char A[100];//BACXXZMAC
	cin.getline(A,100);

	char B[100];//CXABXZCAM
	cin.getline(B,100);
	cout<<checkpermutation(A,B)<<endl;

	
	
	
	
	return 0;
}