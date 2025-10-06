#include<iostream>
using namespace std;
int main(){
    cout<<"enter the row number :";
    int n;
    cin>>n;
    cout<<"enter the number of columns :";
    int m;
    cin>>m;
    if(n!=m){
        cout<<"finding of diagonal elements is only possible in square matrix";
    }
    int arr[n][m];
    
    cout<<"enter the elements of the matrix :";
    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=m-1;j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=m-1;j++){
            cout<<arr[i][j]<<"  ";
        }
        cout<<endl;
    }
    cout<<endl;
    
        for(int j=0;j<=m-1;j++){

            if(j%2==0){
                for(int i=n-1;i>=0;i--){
                cout<<arr[i][j]<<" ";
            }
        }
        else{
            for(int i=0;i<=n-1;i++){
                cout<<arr[i][j]<<" ";
            }
        }


    }
}
// good good
