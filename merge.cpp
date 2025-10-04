#include <iostream>

using namespace std;
int main(){
int i=0;
int j=0;
int k=0;
    int arr[]={3,6,8,9};
    int arr2[]={4,5,6,7};
    
      int size1=sizeof(arr)/sizeof(arr[0]);
      int size2=sizeof(arr2)/sizeof(arr2[0]);
      int res[size1+size2];



      while(i<size1 && j<size2){
        if(arr[i]<arr2[j]){
            res[k]=arr[i];
            i++; k++;
        }else{
            res[k]=arr2[j];
            j++; k++;
        }
      }

      while(i<size1){
        res[k++]=arr[i++];
      }

      while(j<size2){
        res[k++]=arr2[j++];
      }

      


      cout<<"Merged array:";
      for(i=0;i<size1+size2;i++){
        cout<<res[i]<<" ";
      }
    return 0;
}