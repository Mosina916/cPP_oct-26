#include<iostream>
using namespace std;
int fibonacciseries(int n){//6
	// base case
	if(n==1||n==2){
		return n-1;
	}
	// rec case
	return fibonacciseries(n-1)+fibonacciseries(n-2);

}
int main (){

	int n;
	cin>>n;
	cout<<fibonacciseries(n)<<endl;

	return 0;
}