// Online C++ compiler to run C++ program online
#include <iostream>
#include <algorithm>
// #include <climits>
using namespace std;
int main() {
    
   int n=3;
   int m=3;
   int i=n-1;
   int j= m-1;
   
   int arr1[3]={9,9,9};
   int arr[3]= {9,9,9};
 int   l= max(n,m);
   int ans[l];
   int k= l-1;
   int c=0;
   while(i>=0 || j>=0){
       int val1= (i>=0)? arr1[i]:0;
       int val2= (j>=0)? arr[j]:0;
       int sum= val1+val2+c;
       c=sum/10;
       ans[k]= sum%10;
       i--,k--,j--;
       
   }
   
   if(c>0){
        int ans1[l+1];
    for(int i=l;i>=0;i--){
        ans1[i+1]= ans[i];
    }
       ans1[0]=1;
       for(int i: ans1){
           cout<<i;
       }
       
   }
//   for(int i:ans){
//       cout<<i;
//   }
    return 0;
}