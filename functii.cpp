#include"functii.h"

int getMax(int v[], int n)
{
    int max=v[0];
    for (int i=1;i<n;i++)
    {
        if(v[i]>max) max=v[i];
    }
    return max;
}

void afisare(int v[], int n)
{
    for (int i=0;i<n;i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

void radixSort(int v[], int n)
{
    int m=getMax(v,n);
    vector<int> pachete[10];

    for (int exp=1;m/exp>0;exp*=10)
    {
        for (int i=0;i<n;i++)
        {
            int cifra=(v[i]/exp)%10;
            pachete[cifra].push_back(v[i]);
        }

        int index=0;
        for (int i=0;i<10;i++)
        {
            for (int j=0;j<pachete[i].size();j++)
            {

                v[index++]=pachete[i][j];
                
            }
           pachete[i].clear();
        }
        
    }
}