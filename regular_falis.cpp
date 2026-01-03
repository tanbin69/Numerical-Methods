#include<bits/stdc++.h>
using namespace std;
double f(double x)
{
    return pow(x,2)-4*x-10;
}
void Regular_falis(double a,double b)
{
    double c;
    int max_step = 100;
    double tol = 1e-6;
    int iner_step = 0;
    while(abs(b-a)>=tol&& iner_step<max_step)
    {
        c = (a*f(b)-b*f(a))/(f(b)-f(a));
        if(f(c)*f(a)>0)
        {
            a=c;
        }
        else
        {
            b=c;
        }
        iner_step++;
         cout<<fixed<<setprecision(3)<<"root :"<<c<<" "<<"iteration :"<<iner_step<<f(c)<<endl;
    }
   
}
int main()
{
    double a,b;
    cin>>a>>b;
    if((f(a)*f(b))>0)
    {
        cout << "invalide";
        return 0;
    }
    Regular_falis(a,b);
    return 0;
}