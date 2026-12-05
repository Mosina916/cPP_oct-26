#include<iostream>
using namespace std;
void spiralprint(int  arr[100][100],int r,int c){


	int sr=0,er=r-1,sc=0,ec=c-1;
	while(sr<=er and sc<=ec){
	// forward row
	for(int j=sc;j<=ec;j++){
		cout<<arr[sr][j]<<" ";
	}
	sr++;
	// dw col
	for(int i=sr;i<=er;i++){
		cout<<arr[i][ec]<<" ";
	}
	ec--;

	//bw row
	for(int k=ec;k>=sc;k--){
		cout<<arr[er][k]<<" ";
	}
	er--;

	//up col
	for(int l=er;l>=sr;l--){
		cout<<arr[l][sc]<<" ";
	}

	sc++;
}


	

}

int main (){
	int  arr[100][100];
	int r,c;
	cin>>r>>c;//3 4
		


	for(int j=0;j<=r-1;j++){
	for (int i = 0; i <=c-1; ++i)
	{
		cin>>arr[j][i];
	}
}







spiralprint(arr,r,c);






	
	return 0;
}