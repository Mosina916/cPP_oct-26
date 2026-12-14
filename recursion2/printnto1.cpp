#include<iostream>
using namespace std;

void reversento1(int n){
	if(n==0){
		return;
	}


	cout<<n<<" ";//5

	reversento1(n-1);

}

void oneton(int n){
	if(n==0){
		return;
	}

	oneton(n-1);	//1 2 3 4

	cout<<n<<" ";//5


}
int main (){


	int n;
	cin>>n;//5
	reversento1(n);

	cout<<endl;
	oneton(n);
	
	return 0;
}