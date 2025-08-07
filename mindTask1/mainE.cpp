#include <iostream>

using namespace std;

void countApplesAndOranges(int s,int t,int a,int b,int apples[],int oranges[],int m,int n){
int resApples=0,resOranges=0;
for(int i=0;i<m;i++){
    if((apples[i]+a)>=s && (apples[i]+a)<=t)
        resApples++;
}
for(int i=0;i<n;i++){
    if((oranges[i]+b)>=s && (oranges[i]+b)<=t)
        resOranges++;
}
cout<<resApples<<endl;
cout<<resOranges<<endl;
}
int main()
{
    int s,t,a,b,m,n;
    while(true){
    cin>>s>>t;
    if(s>=t)
        cout<<"invalid co-ordinates, insert from the smallest to the greatest\n";
    else break;
    }
    while(true){
    cin>>a>>b;
    if(a>=s ||b<=t)
        cout<<"invalid co-ordinates,'a' has to be less than 's' and 'b' more than 't'\n";
    else break;
    }
    cin>>m>>n;
    int apples[m];
    int oranges[n];
    for(int i=0;i<m;i++){
        cin>>apples[i];
    }

    for(int i=0;i<n;i++){
        cin>>oranges[i];
    }
    countApplesAndOranges(s,t,a,b,apples,oranges,m,n);
    return 0;
}
