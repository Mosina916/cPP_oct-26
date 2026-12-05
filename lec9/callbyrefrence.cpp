#include<iostream>
using namespace std;
void abc(int &x){//int &x=a
	x=x+100;//110
	cout<<x<<endl;//110


}
int main (){
	int a=10;
	cout<<a<<endl;//10
	abc(a);
	cout<<a<<endl;//110
	
	return 0;
}



