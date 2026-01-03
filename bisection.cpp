#include<bits/stdc++.h>
using namespace std;
double f(double x){
    //  return 3*x-cos(x)-1;
    return pow(x,2)-4*x-10;

}
void bisection(double a,double b){
    double c;
    int max_step = 100;
    int step = 0;
    double tole = 1e-6;
    while(abs(b-a)>=tole&&step<max_step)
    {
        c= (a+b)/2.0;
        if(f(a)*f(c)<0)
        {
            b=c;
        }
        else{
            a=c;
        }
        step++;
        
        // cout <<"root : "<<c<<" "<<"iteration : "<<step<<" "<<"f(c): "<<f(c)<<endl;
    }
    cout<<fixed<<setprecision(3) <<"root : "<<c<<" "<<"iteration : "<<step;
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
    bisection(a,b);
    
    return 0;
}
