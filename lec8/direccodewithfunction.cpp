#include<iostream>
using namespace std;

void dir(){
		int x=0;
	int y=0;
	char ch;
	ch=cin.get();//S


	while(ch!='\n'){

		if(ch=='E'){
			x++;

		}
		else if(ch=='W'){
			x--;

		}
		else if(ch=='N'){
			y++;

		}
		else{
			y--;
		}
		ch=cin.get();


	}


	// cout<<x<<" "<<y<<endl;


	// mai kis quad mai hun

	if(x>=0 and y>=0){
		// ist 
	}
	else if(x<=0 and y>=0){
		// 2nd 
	}
	else if(x<=0 and y<=0){
		// 3rd
	}
	else{
		// 4th

		for(int i=1;i<=x;i++){
			cout<<''
		}
	}
}

int main (){

	// dir();
	// dir();
	// dir();





	return 0;
}