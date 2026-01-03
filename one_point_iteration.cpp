#include<bits/stdc++.h>
using namespace std;
double g(double x)
{
    return 1/(pow(x,2)+2*x+1);
}
void onepoint(double x0)
{
    double x1;
    double tole = 1e-6;
    int max_step = 100;
    int step = 0;
    while(abs(g(x0)-x0)>=tole&&step<max_step)
    {
        x1 = g(x0);
        x0 = x1;
        step++;
        cout<<fixed<<setprecision(3) <<"root :"<<x1<<" "<<"step :"<<step<<endl;
    }
    
}
int main()
{
    double x0;
    cin>>x0;
    onepoint(x0);
    return 0;
}