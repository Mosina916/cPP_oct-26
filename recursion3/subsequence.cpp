
#include<iostream>
using namespace std;
int cnt=0;
void subsequence(char inp[100],char opt[100],int i,int j){
	// base case
	if(inp[i]=='\0'){
		opt[j]='\0';
		cout<<opt<<endl;
		cnt++;

		return;
	}


	// without a 
	subsequence(inp,opt,i+1,j);//
	// with a
	opt[j]=inp[i];
	subsequence(inp,opt,i+1,j+1);//

}
int main (){

	char inp[100];
	cin.getline(inp,100);

	char opt[100];
	subsequence(inp,opt,0,0);

	cout<<cnt<<endl;

	return 0;
}