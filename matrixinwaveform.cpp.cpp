#include<iostream>

using namespace std;
int main(){
    cout<<"enter the number of rows :";
    int n;
    cin>>n;
    cout<<"enter the number of columns :";
    int m;
    cin>>m;
    int arr[n][m];
    cout<<"enter the elements :";
    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=m-1;j++){
            cin>>arr[i][j];

        }
    }
    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=m-1;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    // matrix in the wave form
    for(int i=0;i<=n-1;i++){
        if(i%2==0){
            for(int j=0;j<=m-1;j++){
                cout<<arr[i][j]<<" ";
            }

        }
        else {
            for(int j=n;j>=0;j--){
                cout<<arr[i][j]<<" ";
        
            }
        }
    }

}