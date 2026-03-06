#include"functii.h"

int main()
{
    int v[]={170,45,75,90,802,24,2,66};
    int n=sizeof(v)/sizeof(v[0]);

    cout<<"Sirul initial:\n";
    afisare(v,n);

    radixSort(v,n);

    cout<<"\nSirul sortat: \n";
    afisare(v,n);

    return 0;
}