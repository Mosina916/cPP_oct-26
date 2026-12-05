#include<iostream>
using namespace std;

int main (){
	// char arr[100][100];
	// int r,c;
	// cin>>r>>c;//3 4
		// int arr[r][c];//



	char arr[3][6]={
		{'A','E','U','w','p','\0'},
		{'p','w','q','a','c','\0'},
		{'o','q','z','y','i','\0'}
	};

	cout<<(void*)&arr[0][0]<<endl;

	// cout<<&arr[1][0]<<endl;
	// cout<<&arr[2][0]<<endl;
	for(int i=0;i<=2;i++){
	cout<<&arr[i][0]<<endl;
}

	// cout<<&arr[1][0]<<endl;
	// cout<<&arr[2][0]<<endl;

	// ist row

	// cin>>arr[0][0];
	// cin>>arr[0][1];
	// cin>>arr[0][2];
	// cin>>arr[0][3];


	// for (int i = 0; i <=3; ++i)
	// {
	// 	cin>>arr[0][i];
	// }


	// 2nd row

	// cin>>arr[1][0];
	// cin>>arr[1][1];
	// cin>>arr[1][2];
	// cin>>arr[1][3];
	// for (int i = 0; i <=3; ++i)
	// {
	// 	cin>>arr[1][i];
	// }



	// for (int i = 0; i <=3; ++i)
	// {
	// 	cin>>arr[2][i];
	// }

// 	for(int j=0;j<=r-1;j++){
// 	for (int i = 0; i <=c-1; ++i)
// 	{
// 		cin>>arr[j][i];
// 	}
// }


// 	for(int j=0;j<=r-1;j++){
// 	for (int i = 0; i <=c-1; ++i)
// 	{
// 		cout<<arr[j][i]<<" ";
// 	}
// 	cout<<endl;
// 	}


// 	// cout<<arr<<endl;

// 	cout<<&arr[0][0]<<endl;
// 	cout<<&arr[0][1]<<endl;

// 	cout<<&arr[0][2]<<endl;
// 	cout<<&arr[0][3]<<endl;
// 	cout<<&arr[1][0]<<endl;
// 	cout<<&arr[1][1]<<endl;

// 	cout<<&arr[1][2]<<endl;
// 	cout<<&arr[1][3]<<endl;
// 	cout<<&arr[2][0]<<endl;
// 	cout<<&arr[2][1]<<endl;

// 	cout<<&arr[2][2]<<endl;
// 	cout<<&arr[2][3]<<endl;
// 	// cout<<arr+1<<endl;

// 	// cout<<&arr[1][0]<<endl;
	

	



	
	return 0;
}