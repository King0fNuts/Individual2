#include<iostream>
using namespace std;


int main(){
    int arr[100];
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    bool f =false;
    int m;
    for(int i=0;i<n;i++){
        bool is_5_here=false;;
        int a=abs(arr[i]);
        while(a){
            if(a%10==5){
                is_5_here=true;
            }
            a/=10;
        }
        if(!is_5_here){
            if(!f ||arr[i]>m){
                m=arr[i];
            f=true;
            }
            
        }

    }
    if(f){cout<<m;}
    else{
        cout<<"there is no elements without 5 ";
    }
    
    return 0;
}





    





























































    
