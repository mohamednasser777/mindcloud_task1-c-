#include <iostream>
#include<vector>
#include <numeric>
#include <iomanip>

using namespace std;

int main()
{
    int drinks,i=0;
    double x;
    //cout << "Hello Mr.Vasya!" << endl;
    //cout << "How many drinks in your fridge contain orange ?  " ;
    while (1){
    cin>>drinks;
    if(drinks<100&&drinks>=1)
        break;
    cout<<"invalid number of drinks, please insert a number 1-100 \n";
    }
    vector<double> percentages(drinks);

    while(i<drinks){
        //cout<<"Enter the percentage of orange in item #"<<(i+1)<<" : ";
        cin>>x;
        if(x>100||x<0){
            cout<<"please enter a valid percentage \n";
            continue;
        }
        percentages[i]=x;
        i++;
        //cout<<"\n";
    }
    double sum = accumulate(percentages.begin(), percentages.end(), 0.0);
    double result=sum/drinks;
    //cout<<"the volume fraction in percent of orange juice in your cocktail= "<<result;
    //cout<<result;
    //cout<<" %";
    cout << fixed << setprecision(12) << result;





    return 0;
}
