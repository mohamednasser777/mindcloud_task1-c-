#include <iostream>
#include<algorithm>
using namespace std;

int main()
{
    int two,three,five,six;
    cin>>two>>three>>five>>six;

    int minRep1=min({two,five,six});
    int sum1=minRep1*256;
    int newTwo=two-minRep1;
    int minRep2=min(newTwo,three);
    int sum2=minRep2*32;
    cout<<(sum1+sum2);

    return 0;
}
