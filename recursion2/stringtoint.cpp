
#include<iostream>
using namespace std;

int stringtoint(string s,int l){ ////"4716"  ,4
	if(l==0){
		return 0;
	}
	int rans= stringtoint(s,l-1);//"471"-->471
	char ch=s[l-1];//'6'
	int a=ch-'0';//'6'-->6
	return rans*10+a;
	// int fans=rans*10+a;//4716
	// return fans;
}
int main (){
	string s;
	getline(cin,s);//"4716"+"1000"
	cout<<stringtoint(s,s.length())+1000<<endl;//5716  ,4
	
	return 0;
}