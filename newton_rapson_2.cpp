#include <bits/stdc++.h>
using namespace std;


double f1(double x) 
{
     return pow(x,3) + 2*pow(x,2) + x - 1;
 }
double f2(double x) 
{
     return pow(x,2) - 4*x -10;
 }
double f3(double x) 
{ 
    return pow(x,2)-x-1;
 
} 
double f4(double x) 
{ 
    return 3*x-cos(x)-1;
 
} 
double f5(double x) 
{ 
    return pow(x,3)-4*x-9;
 
} 


double diff1(double x) 
{ 
    return 3*pow(x,2) + 4*x + 1;
 }
double diff2(double x) 
{ 
    return 2*x-4;
}
double diff3(double x) 
{ 
    return 2*x-1; 
}
double diff4(double x) 
{ 
    return 3+sin(x); 
}
double diff5(double x) 
{ 
    return 3*pow(x,2)-4; 
}


double f(double x, int choice) 
{
    switch (choice) 
    {
        case 1: return f1(x);
        case 2: return f2(x);
        case 3: return f3(x);
        case 4: return f4(x);
        case 5: return f5(x);
        default:
            cout << "Invalid function choice!\n";
            exit(1);
    }
}


double diff(double x, int choice) 
{
    switch (choice) 
    {
        case 1: return diff1(x);
        case 2: return diff2(x);
        case 3: return diff3(x);
        case 4: return diff4(x);
        case 5: return diff5(x);
        default:
            cout << "Invalid derivative choice!\n";
            exit(1);
    }
}

void newton(double x0, int choice) {
    double x1;
    double tol = 1e-6;
    int step = 0;
    int max_step = 100;

    while (abs(f(x0, choice)) >= tol && step < max_step) 
    {
        double d = diff(x0, choice);
        if (d == 0) 
        {
            cout << "Derivative became zero. Method failed.\n";
            return;
        }
        x1 = x0 - f(x0, choice) / d;
        x0 = x1;
        step++;
    }
    cout << fixed << setprecision(3);
    cout << "Root: " << x1 << " | Steps: " << step << endl;
}

int main() {
    double a, b;
    int choice;

    cout << "Select function to find root:\n";
    cout << "1. f(x) = x^3 + 2x^2 + x - 1\n";
    cout << "2. f(x) = x^2-4x-10\n";
    cout << "3. f(x) = x^2 -x-1\n";
    cout << "4. f(x) =3x-cosx-1\n";
    cout << "5. f(x) = x^3 -4x-9\n";
    cout << "Enter your choice (1-5): ";
    cin >> choice;

    cout << "Enter the interval a, b: ";
    cin >> a >> b;

    if (f(a, choice) * f(b, choice) > 0) 
    {
        cout << "Invalid interval: f(a) and f(b) have same signs.\n";
        return 0;
    }

    newton(a, choice);
    return 0;
}