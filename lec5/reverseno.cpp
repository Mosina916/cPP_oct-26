
#include<iostream>
#include<cmath>

using namespace std;
int main (){

	int no;
	cin>>no;//3452

	int x=no;
	int count=0;
	while(x!=0){
		count=count+1;
		// count++;
		x=x/10;

	}

	count =4

	int rno=0;

	while(no!=0){
	int ld=no%10;
	rno=ld*pow(10,count-1)+rno;
	no=no/10;
	count=count-1;
}

cout<<rno;






	return 0;
}

