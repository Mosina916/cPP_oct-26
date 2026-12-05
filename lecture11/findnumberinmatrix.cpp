#include<iostream>
using namespace std;
bool iskeypresntornot(int  arr[100][100],int r,int c,int key){

	for(int i=0;i<=r-1;i++){
	for(int j=0;j<=c-1;j++){
	if(arr[i][j]==key){
		return true;

	}
}
}

return false;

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


int key;
cin>>key;


// cout<<iskeypresntornot(arr,r,c,key)<<endl;

if(iskeypresntornot(arr,r,c,key)==true){
	cout<<"yes key is present"<<endl;
}
else{
	cout<<"key is not present"<<endl;

}


	// for(int j=0;j<=r-1;j++){
	// for (int i = 0; i <=c-1; ++i)
	// {
	// 	cout<<arr[j][i]<<" ";
	// }
	// cout<<endl;
	// }




	
	return 0;
}