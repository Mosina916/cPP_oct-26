#include<iostream>
using namespace std;
int nstaircase(int n,int jump){ //5
	// if(n==3){
	// 	return 4;
	// }

	// if(n==2){
	// 	return 2;
	// }

	// if(n==1){
	// 	return 1;
	// }
	if(n==0){
		return 1;
	}

	if(n<0){
		return 0;
	}

	int sum=0;
	for(int l=1;l<=jump;l++){
		sum=sum+nstaircase(n-l,jump);
	}

	return sum;
	// return nstaircase(n-1)+nstaircase(n-2)+nstaircase(n-3); //assume jump 3 at mnax
}
int main (){

	int n,jump; //n means mothers position , jump means 
	cin>>n>>jump;
	cout<<nstaircase(n,jump)<<endl;
	
	


	return 0;
}