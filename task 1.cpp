#include<iostream>
using namespace std;
int main(){
  int n;
  int miles[100];
  cout<<"Enter number of saturdays: \n";
  cin>>n;
  cout<<"Enter weekly mileage values: \n";
  for(int i=0;i<n;i++){
  	cin>>miles[i];
  }
   int progress=0;
   for(int i=1;i<n;i++){
   	  if(miles[i]>miles[i-1]){ 
   	  progress+=1;
	 }
   }
cout<<"Total progress days= "<<progress<<endl;
return 0;
}