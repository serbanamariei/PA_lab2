#pragma once
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

struct pachet
{
    pachet *prim;
    pachet *ultim;
    int data;
};

int getMax(int arr[], int n);
void radixSort(int v[], int n);
void afisare(int v[], int n);