#include<bits/stdc++.h>
using namespace std;
long long fact(int n)
{
  long long f = 1;
  for(int i = 2;i<=n;i++)
  {
    f *= i;
  }
  return f;
}
int main()
{
    int n;
    cin >>n;
    vector<int>x(n);
    vector<vector<int>>y(n,vector<int>(n,0.0));
    for(int i = 0;i<n;i++)
    {
        cin >>x[i];
    }
    for(int i = 0;i<n;i++)
    {
        cin >>y[i][0];
    }
    for(int j = 1;j<n;j++)
    {
        for(int i = 0;i<n-j;i++)
        {
            y[i][j] = y[i+1][j-1]-y[i][j-1];
        }
    }
    cout << "\nforward diff table \n";
    for(int i = 0;i<n;i++)
    {
        cout <<x[i]<<"\t";
        for(int j = 0;j<n-i;j++)
        {
           cout <<y[i][j]<<"\t";
        }
        cout << endl;
    }
    double  value;
    cout <<"enter the value of x for interpolation : ";
    cin >>value;
    double h = x[1]- x[0];
    double p = (value - x[0])/h;
    double result = y[0][0];
    double p_temp = 1;
    for(int i = 1;i<n;i++)
    {
        p_temp *= (p-(i-1));
        result+= (p_temp*y[0][i])/fact(i);
    }
    
    cout<<"the result of x :"<<result<<endl;
    
    return 0;
}