#include<iostream>
using namespace std;
int main(){
    // YEH SIRF SQUARE MATRIX MAIN HI HOGA
    cout<<"enter the row number :";
    int n;
    cin>>n;
    cout<<"enter the number of columns :";
    int m;
    cin>>m;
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
    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=m-1;j++){
            int temp = arr[i][j];
            arr[j][i]= arr[i][j];
            arr[j][i]= temp;
        }
    }
    for(int i=0;i<=m-1;i++){
        for(int j=0;j<=n-1;j++){
            cout<<arr[i][j]<<"  ";

        }
        cout<<endl;
    }
}
// good good