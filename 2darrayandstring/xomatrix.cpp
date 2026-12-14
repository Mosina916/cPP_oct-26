#include<iostream>
using namespace std;
void formmatrixxo(char arr[100][100],int r,int c){


	int sr=0,er=r-1,sc=0,ec=c-1;
	char ch='X';
	while(sr<=er and sc<=ec){
	// forward row
	for(int j=sc;j<=ec;j++){
		arr[sr][j]=ch;
	}
	sr++;
	// dw col
	for(int i=sr;i<=er;i++){
		arr[i][ec]=ch;
	}
	ec--;

	//bw row
	for(int k=ec;k>=sc;k--){
		arr[er][k]=ch;
	}
	er--;

	//up col
	for(int l=er;l>=sr;l--){
		arr[l][sc]=ch;
	}

	sc++;
	if(ch=='X'){
		ch='O';
	}
	else{
		ch='X';
	}
}


	

}

int main (){
	char  arr[100][100];
	int r,c;
	cin>>r>>c;//7 8
		

formmatrixxo(arr,r,c);


for(int j=0;j<=r-1;j++){
	for (int i = 0; i <=c-1; ++i)
	{
		cout<<arr[j][i]<<" ";
	}
	cout<<endl;
	}







	
	return 0;
}