#include<iostream>
using namespace std;

int fact(int n);
int ncr(int n,int r){//10 2
	return fact(n)/(fact(r)*fact(n-r));
}



int main (){


	cout<<ncr(10,2);//function call

	// int n;
	// cin>>n;//5
	// cout<<fact(n)<<endl;

	// return 0;
}

int fact(int n){

	int ans=1;
	for (int i = n; i >=1; i--)
	{
		ans*=i;
	}

	return ans;
}