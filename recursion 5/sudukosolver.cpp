#include<iostream>
using namespace std;


bool kyamainumrakhsaktihun(int mat[9][9],int n,int i,int j,int num){ //5 4 6

	// vertical cut 
	for(int l=0;l<n;l++){
		if(mat[l][j]==num){
			return false;
		}
	}



	// horiz

	for(int l=0;l<n;l++){
		if(mat[i][l]==num){
			return false;
		}
	}
	

	// root n root  n
	int sr=sqrt(n);//3
	int si=(i/sr)*sr;//3 
	int sj=(j/sr)*sr;//3


	for(int m=si;m<si+sr;m++){ //6
		for(int l=sj;l<sj+sr;l++){//3
			if(mat[m][l]==num){
				return false;
			}
		}
	}

	



	return true;

	
}
bool sudukosolver(int mat[9][9],int n,int i,int j){

	// base case
	if(i==n){
		for(int l=0;l<n;l++){
			for(int m=0;m<n;m++){
				cout<<mat[l][m]<<" ";
			}
			cout<<endl;
		}

		return true;
	}
	


	// rec case
	if(j==n){
		return sudukosolver(mat,n,i+1,0);
	}
	if(mat[i][j]!=0){
		return sudukosolver(mat,n,i,j+1);//a
	}
	else{
		for(int num=1;num<=9;num++){ //5
		if(kyamainumrakhsaktihun(mat,n,i,j,num)){
			mat[i][j]=num;
			bool rans=sudukosolver(mat,n,i,j+1);//b
			if(rans==true){
				return true;
			}

			mat[i][j]=0;

		}
	}

	return false;

	}

	


}
int main (){
	int mat[9][9] =
		{{5,3,0,0,7,0,0,0,0},
		{6,0,0,1,9,5,0,0,0},
		{0,9,8,0,0,0,0,6,0},
		{8,0,0,0,6,0,0,0,3},
		{4,0,0,8,0,3,0,0,1},
		{7,0,0,0,2,0,0,0,6},
		{0,6,0,0,0,0,2,8,0},
		{0,0,0,4,1,9,0,0,5},
		{0,0,0,0,8,0,0,7,9}};


		sudukosolver(mat,9,0,0);
	


	return 0;
}