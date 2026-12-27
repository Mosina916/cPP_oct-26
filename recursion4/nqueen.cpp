#include<iostream>
using namespace std;
int cnt=0;
int sol[100][100]={0};

bool kyamaiqueenrakakhsakti(int sol[100][100],int i,int j,int n){

	// vertical cut 
	for(int k=0;k<i;k++){
		if(sol[k][j]==1){
			return false;
		}
	}

	// diag right

	int u=i-1;
	int v=j+1;

	while(u>=0 and v<=n-1){
	if(sol[u][v]==1){
			return false;
		}
		u--;
		v++;
	}

	int h=i-1;
	int g=j-1;
	while(h>=0 and g>=0){
	if(sol[h][g]==1){
			return false;
		}
		h--;
		g--;
	}



	return true;

	// horizontal chec
}
bool nqueen(int n,int i){

	// base case
	if(i==n){
		for(int l=0;l<=n-1 ;l++){
			for(int m=0;m<=n-1;m++){
				cout<<sol[l][m]<<" ";
			}
			cout<<endl;
		}

		cout<<endl;
		cnt++;

		return false;
	}


	// rec case

	for(int j=0;j<=n-1;j++){ //j=i
	if(kyamaiqueenrakakhsakti(sol,i,j,n)==true){
		sol[i][j]=1;
		bool rans=nqueen(n,i+1);
		if(rans==true){
			return true;
		}
		sol[i][j]=0;

	}
}

return false;

}
int main (){
	int n;
	cin>>n;//4
	nqueen(n,0);

	cout<<cnt<<endl;
	


	return 0;
}