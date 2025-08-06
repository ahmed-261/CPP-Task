#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int  number_of_orange_containing_drinks,volume_fraction_of_orange_juice,sum=0;
    vector<int> percentages;
    cin>>number_of_orange_containing_drinks;
    if(number_of_orange_containing_drinks >= 1 && number_of_orange_containing_drinks <= 100)
    {
        for(int i=0; i<number_of_orange_containing_drinks;i++)
        {
            cin>>volume_fraction_of_orange_juice;
            if(volume_fraction_of_orange_juice >= 0 && volume_fraction_of_orange_juice <= 100)
            {
                percentages.push_back(volume_fraction_of_orange_juice);
            }
            else
            {
                cout<<"Enter Valid Percentage";
                break;
            }
        }
        for(int i=0; i<number_of_orange_containing_drinks;i++)
        {
            sum += percentages[i];
        }
        cout<<(float)sum/number_of_orange_containing_drinks;
    }
    else
    {
        cout<<"Enter Valid Number";
    }
return 0;}
