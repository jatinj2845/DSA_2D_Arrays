#include<iostream>
#include<vector>
using namespace std;
int main(){
    cout<<"enter the no. of rows :";
    int a;
    cin>>a;
    cout<<"enter the no. of columns :";
    int b;
    cin>>b;
    cout<<"enter the elements of matrix :";
    int arr[a][b];
    for(int i=0;i<=a-1;i++){
        for(int j=0;j<=b-1;j++){
            cin>>arr[i][j];
        }
    }

    cout<<"enter the no. of rows :";
    int c;
    cin>>c;
    cout<<"enter the no. of columns :";
    int d;
    cin>>d;

    cout<<"enter the elements of matrix :";
    int brr[c][d];
    for(int i=0;i<=c-1;i++){
        for(int j=0;j<=d-1;j++){
            cin>>brr[i][j];
        }
    }
    // checking the possibility of multiplication
    if(b!=c){
        cout<<"multiplication is not possible using these matrices";

    }
    
    // 3 for loops
    
            //res[0][0] = 0th row of first * oth column of second
            // observe res[0][0]= a00*b00 +a01*b10 +a02*b20
            // first matrix row constant and second matrix column is constant
int res[a][d];
for(int i=0;i<=a-1;i++){
    for(int j=0;j<=d-1;d++){
        res[i][j]=0;
        for(int k=0;k<=b-1;k++){
            res[i][j]+=arr[i][k] * brr[k][j];
        }
    
    }
}

for(int i=0;i<=a-1;i++){
    for(int j=0;j<=d-1;j++){
        cout<<res[i][j]<<"  ";
    }
    cout<<endl;
}

}