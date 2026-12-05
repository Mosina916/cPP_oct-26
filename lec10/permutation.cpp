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
	int freq[26]={0};

	for(int i=0;i<=length(A)-1; i++){
	int indx=A[i]-'a';//'B'-'A'
	freq[indx]++;
	}


	// for (int i = 0; i<=25; ++i)
	// {
	// 	cout<<freq[i]<<" ";
	// }

	// cout<<endl;


for(int i=0;i<=length(B)-1; i++){
	int indx=B[i]-'a';//'B'-'A'
	freq[indx]--;
}

// for (int i = 0; i<=25; ++i)
// 	{
// 		cout<<freq[i]<<" ";
// 	}

// 	cout<<endl;
for (int i = 0; i <=25; ++i)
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