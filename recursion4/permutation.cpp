#include<iostream>
using namespace std;
void permutation(char ip[1000],int i){
	// basecase
	if(ip[i]=='\0'){
		cout<<ip<<endl;
		return;
	}


	// rec casr
	for(int j=i;ip[j]!='\0';j++){//
		swap(ip[i],ip[j]);
		permutation(ip,i+1);
		// swap(ip[i],ip[j]);//backtracking

	}

}

int main (){

	char ip[1000];
	cin.getline(ip,1000);//

	permutation(ip,0);


	return 0;
}