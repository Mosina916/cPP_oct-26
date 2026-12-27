#include<iostream>
using namespace std;
int sol[4][5]={0};
bool ratinamaze(char maze[4][6],int r,int c,int i,int j){
	// base case

	if(i==r-1 and j==c-2){ //i==3 j==4
		sol[i][j]=1;

		for(int l=0;l<=r-1 ;l++){
			for(int m=0;m<=c-2;m++){
				cout<<sol[l][m]<<" ";
			}
			cout<<endl;
		}

		cout<<endl;


		// return true;
		sol[i][j]=0;
		return false;

	}

	// rec case
	sol[i][j]=1;
	// aage 
	if(j<=c-3 and maze[i][j+1]!='X'){
		bool recans=ratinamaze(maze,r,c,i,j+1);
		if(recans==true){
			return true;
		}

	}

	// neexhe

	if(i<=r-2 and maze[i+1][j]!='X'){
		bool recans=ratinamaze(maze,r,c,i+1,j);
		if(recans==true){
			return true;
		}


	}

	sol[i][j]=0;//backtrack
	return false;

}
// char arr[10]={'O','O','O','X','X','\0'};
// char arr[10]="OOOXX";
int main (){

	char maze[4][6]={
		// {'O','O','O','X','X','\0'},
		"OOOXX",
		"OXOXO",
		"OXOOX",
		"OOOOO"
	};





	int r=4;
	int c=6;

	ratinamaze(maze,r,c,0,0);


	return 0;
}