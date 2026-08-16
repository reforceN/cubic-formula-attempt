#include <iostream>
#include <cmath>

#define ll long long

using namespace std;

int main(){
    //ax3 bx2 cx d
    // 1 1 1 -39 x = 3 code = 3
    // 1 -6 11 -12 x = 4 code = 4
    // 1 -6 12 -8 x = 2 code = 2
    double a = 1;
    double b = 1;
    double c = 1;
    double d = -39;

    double firstpart = 0.0;
    double secondpart = 0.0;
    double thirdpart = 0.0;
    double upsum = 0.0;
    double entireup = 0.0;

    double res = 0.0;
    
    firstpart = ((pow(-b,3) / (27*pow(a,3))) + ((b*c) / (6*a*a)) - (d/(2*a)));
    secondpart = pow(((pow(-b,3) / (27*(pow(a,3)))) + ((b*c) / (6*a*a)) - (d/(2*a))),2);
    thirdpart = pow(((c/(3*a)) - ((b*b)/(9*a*a))),3);
    upsum = firstpart + sqrt(secondpart + thirdpart);
    entireup = cbrt(upsum);

    res = entireup + cbrt((firstpart - sqrt(secondpart + thirdpart))) - (b/(3*a));

    cout<<res;

    return 0x0;
}
