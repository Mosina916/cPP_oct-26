#include<iostream>
using namespace std;
string arr[]={"zero","one","two","Three","four","five","six","seven","eight","nine"};
void reverseinwordsprint(int n,string arr[]){//3716
	// base  case
	if(n==0){
		return;
	}
	// rec case
	int ld=n%10;//6-->six 
	cout<<arr[ld]<<" ";
	reverseinwordsprint(n/10,arr);
}
 
void inwordsprint(int n){//3716
	// base  case
	if(n==0){
		return;
	}
	// rec case
	int ld=n%10;//6-->six 
	inwordsprint(n/10);//371
	
	cout<<arr[ld]<<" ";
	
}
int main (){
	int n;
	cin>>n;
	string arr[]={"zero","one","two","Three","four","five","six","seven","eight","nine"};

	reverseinwordsprint(n,arr);

	cout<<endl;

	inwordsprint(n);

	return 0;
}