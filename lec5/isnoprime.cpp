
#include<iostream>
#include<cmath>

using namespace std;
int main (){

	// int no;
	// cin>>no;//1

	// if(no<=1){
	// 	return 0;
	// }

	// int i=2;
	// while(i<=no-1){
	// 	if((no%i)==0){//9%2==0
	// 		cout<<"not prime"<<endl;
	// 		return 0;
	// 	}
		
	// 	i=i+1;
	// }

	// cout<<"prime"<<endl;



	int no;
	cin>>no;//1

	if(no<=1){
		return 0;
	}

	
	// for(int i=2;i<=no-1;i=i+1){//2,3
	// 	if((no%i)==0){//9%3==0
	// 		cout<<"not prime"<<endl;
	// 		return 0;
	// 	}
		
		
	// }

	// cout<<"prime"<<endl;


	int i=2;
	for(;i<=no-1;i=i+1){//2,3
		if((no%i)==0){//9%3==0
			cout<<no<< " is not prime"<<endl;
			break;
		}
		
		
	}

	if(i==no){
	cout<<no<<" is prime"<<endl;
}
	return 0;
}

