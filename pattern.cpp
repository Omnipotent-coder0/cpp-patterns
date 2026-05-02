#include<iostream>
using namespace std;

int main(){
    
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    //16
    // char ch='A';
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<=i;j++){
    //         cout<<ch;
    //     }cout<<endl;
    //     ch++;
    // }

    //17
    // for(int row=1;row<=n;row++){
    //     char ch = 'A';
    //     for(int j=0;j<n-row;j++){
    //         cout<<" ";
    //     }
    //     for(int k=1;k<=(2*row)-1;k++){
    //         cout<<ch;
    //         if(k<row) ch++;
    //         else ch--;
    //     }
    //     cout<<endl;
    // }

    //18
    // for(int i=1;i<=n;i++){
    //     char ch = 'A'+n-i;
    //     for(int j=0;j<i;j++){
    //         cout<<ch++<<" ";
    //     }cout<<endl;
    // }

    //19
    // n=10;
    for(int r=1;r<=2*n;r++){
        for(int c=1;c<=2*n;c++){
            if(r+c>n+1 && c-r<n && r-c<n && r+c<=3*n)  cout<<" ";
            else cout<<"*";
        }
        cout<<endl;
    }

    //20
    // for(int r=1;r<=2*n;r++){
    //     for(int c=1;c<=2*n;c++){
    //         if((r+1<=c && r+c<=2*n) || (r>=c && r+c>=2*n+1))    cout<<" ";
    //         else cout<<"*";
    //     }
    //     cout<<endl;
    // }

    //21
    // if(n==1)    cout<<"*"<<endl;
    // else if(n==2)   cout<<"**\n**"<<endl;
    // else{
    //     for(int i=1;i<=n;i++){
    //         for(int j=1;j<=n;j++){
    //             if(i==1 || i==n || j==1 || j==n)    cout<<"*";
    //             else    cout<<" ";
    //         }cout<<endl;
    //     }
    // }

    //22
    // for(int r=1;r<=2*n-1;r++){
    //     for(int c=1;c<=2*n-1;c++){
    //         cout<<max(abs(r-n),abs(c-n))+1<<" ";
    //     }cout<<endl;
    // }
    cin.ignore();
    cin.get();
    return 0;
}