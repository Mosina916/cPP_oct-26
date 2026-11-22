#include<iostream>
using namespace std;
int main (){
	// int arr[]={13,22,13,22,19,13,22};
	int arr[100000];
	int n;
	cin>>n;
	for (int i = 0; i <=n-1; ++i)
	{
		cin>>arr[i];
	}

	// sixeof
	// int n=7;


	// max 
	int abhitaklargest=arr[0];

	for (int i = 1; i <=n-1; ++i)
	{
		if(arr[i]>abhitaklargest){
			abhitaklargest=arr[i];
		}
	}//22

	int count=0;
	while(abhitaklargest!=0){
	count++;
	abhitaklargest=(abhitaklargest>>1);
}


	int freq[32]={0};


	for(int i=0;i<=n-1;i++){
	int ele=arr[i];//22
	int j=0;
	while(ele>0){
	if((ele&1)==1){
		freq[j]++;
	}
	ele=ele>>1;
	j++;
}
}


for(int i=0;i<=31;i++){
	freq[i]=freq[i]%3;
}

int p=1;
int ans=0;
for(int x=0;x<=count-1;x++){
ans=ans+freq[x]*p;//1+2+16
p=p*2;
}

cout<<ans<<endl;



	
	return 0;
}



