#include<iostream>
using namespace std;
bool iskeypresntornotsc(int  arr[100][100],int r,int c,int key){
	int i=0;

	int j=c-1;
	while(i<=r-1 and j>=0){
	if(arr[i][j]==key){
		return true;
	}
	else if(arr[i][j]<key){
		i++;
	}
	else{
		j--;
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




if(iskeypresntornotsc(arr,r,c,key)==true){
	cout<<"yes key is present"<<endl;
}
else{
	cout<<"key is not present"<<endl;

}






	
	return 0;
}