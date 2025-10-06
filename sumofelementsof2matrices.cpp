#include<iostream>
using namespace std;
int main(){
    int arr[3][3]={2,2,3,4,5,6,7,8,9};
    int brr[3][3]={9,8,7,6,5,4,3,2,1};
    int res[3][3];
    for(int i=0;i<=2;i++){
        for(int j=0;j<=2;j++){
            res[i][j] = arr[i][j] + brr[i][j];
        }
    }
    for(int i=0;i<=2;i++){
        for(int j=0;j<=2;j++){
            cout<<res[i][j]<<"  ";
        }
        cout<<endl;
    }
    int sum;
    sum=0;
    for(int i=0;i<=2;i++){
        for(int j=0;j<=2;j++){
            sum=sum+res[i][j];

        }
    }
    cout<<sum;
}