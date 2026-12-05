#include<iostream>
using namespace std;
void waveprint(int  arr[100][100],int r,int c){


	for(int j=0;j<=c-1;j++){
	if(j%2==0){
	for(int i=0;i<=r-1;i++){
		cout<<arr[i][j]<<" ";
	}
}
	else{
	for(int i=r-1;i>=0;i--){
		cout<<arr[i][j]<<" ";
	}
}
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







waveprint(arr,r,c);






	
	return 0;
}