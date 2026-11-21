
#include<iostream>
#include<cmath>

using namespace std;
int main (){

	int ln;
	cin>>ln;

	for(int no=2;no<=ln;no=no+1){
	int i=2;
	for(;i<=no-1;i=i+1){//2,3
		if((no%i)==0){//9%3==0
			// cout<<no<< " is not prime"<<endl;
			break;
		}
		
		
	}

	if(i==no){
	cout<<no<<" is prime"<<endl;
}

}
	return 0;
}

