#include<bits/stdc++.h>
using namespace std;
double f(double x)
{
    return pow(x,2)-4*x-10;
}
double dif(double x)
{
    return 2*x-4;
}
void newton(double x0)
{
   double x1;
   double tole = 1e-6;
   int step =0;
   int max_step = 100;
   while(abs(f(x0))>=tole&&step<max_step)
   {
       x1 = x0-(f(x0)/dif(x0));
       x0 = x1;
       step++;
   }
   cout<<fixed<<setprecision(2) <<"root :"<<x1<<" "<<"step :"<<step;
}
int main()
{
    double a,b;
    cin>>a>>b;
    if(f(a)*f(b)>0)
    {
        cout << "invalide";
        return 0;
    }
    double x0= a;
    newton(x0);
    return 0;
}