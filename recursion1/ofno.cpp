#include<iostream>
using namespace std;
int sumofnum(int n){//37248
	// base case
	if(n==0){
		return 0;
	}
	// rec case
	return n%10+sumofnum(n/10);

}
int main (){

	int n;
	cin>>n;
	cout<<sumofnum(n)<<endl;

	return 0;
}