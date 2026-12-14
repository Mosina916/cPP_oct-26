#include<iostream>
using namespace std;

void toh(int n,char src,char helper,char dest){
	// b case
	if(n==0){
		return;
	}
	// rec case
	toh(n-1,src,dest,helper);
	cout<<"take disc no "<<n<<" from "<<src<<" to "<<dest<<endl;
	toh(n-1,helper,src,dest);

}
int main (){


	int n;
	cin>>n;
	toh(n,'A','B','C');
	
	return 0;
}