#include<bits/stdc++.h>
using namespace std;
// #define f1(x,y,z) (85-6*y+z)/27
// #define f2(x,y,z) (72-6*x-2*z)/15
// #define f3(x,y,z) (110-x-y)/54
int main()
{
    vector<int>vec[3];
    for(int i= 0;i<3;i++)
    {
        double a,b,c,d;
        cin>>a>>b>>c>>d;
        if(abs(a)>=abs(b)+abs(c))
        {
            vec[0].push_back(a);
            vec[0].push_back(b);
            vec[0].push_back(c);
            vec[0].push_back(d);
        }
        else if(abs(b)>=abs(a)+abs(c))
        {
           
            vec[1].push_back(a);
            vec[1].push_back(b);
            vec[1].push_back(c);
            vec[1].push_back(d); 
        }
        else if(abs(c)>=abs(a)+abs(b))
        {
            vec[2].push_back(a);
            vec[2].push_back(b);
            vec[2].push_back(c);
            vec[2].push_back(d);
        }
    }
    double tole = 1e-6;
    double x,y,z,e1,e2,e3;
    double x0 = 0,y0 = 0,z0 = 0;
    int count = 0;
    do{
        // x = f1(x0,y0,z0);
        // y = f2(x0,y0,z0);
        // z= f3(x0,y0,z0);
            x = (vec[0][3]-vec[0][1]*y0-vec[0][2]*z0)/vec[0][0];
            y = (vec[1][3]-vec[1][0]*x0-vec[1][2]*z0)/vec[1][1];
            z = (vec[2][3]-vec[2][0]*x0-vec[2][1]*y0)/vec[2][2];
        count++;
        cout <<"step : "<< count<<" " <<x<<" "<<y<<" "<<z<<endl;
        e1 = abs(x0-x);
        e2 = abs(y0-y);
        e3 = abs(z0-z);
        x0 =x,y0= y,z0 = z;
    }while(e1>tole && e2>tole && e3>tole);
    cout<<"\nroot : "<<x<< " "<<y<<" "<<z<<endl;

    
    return 0;
}