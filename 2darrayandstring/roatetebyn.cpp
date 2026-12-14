#include<iostream>
using namespace std;


int main (){
	

	string s;//codingblocks
	getline(cin,s);

	int n;
	cin>>n;//4 //ockscodingbl


	// s.substr(8);//ocks

	string s3=s.substr(s.length()-n)+s.substr(0,s.length()-n);//ockscodingbl
	cout<<s3<<endl;


	
	return 0;
}