#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout << "enter the value : ";
    cin >>n;
    vector<double>x(n);
    vector<vector<double>>y(n,vector<double>(n,0.0));
    cout<<"enter the value of x :";
    for(int i = 0;i<n;i++)
    {
        cin>>x[i]; 
    }
     cout<<"enter the value of y :";
    for(int i = 0;i<n;i++)
    {
        cin>>y[i][0];
    }
    for(int j = 1;j<n;j++)
    {
        for(int i = 0;i<n-j;i++)
        {
            y[i][j] = y[i+1][j-1]-y[i][j-1];
        }
    }
    cout <<"\nforward diff table: \n";
     for(int i = 0;i<n;i++)
    {
        cout <<x[i]<<"\t";
        for(int j = 0;j<n-i;j++)
        {
            cout << y[i][j]<<"\t";
           
        }
        cout << endl;
    }

    return 0;
}