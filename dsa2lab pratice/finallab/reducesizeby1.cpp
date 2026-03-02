#include <bits/stdc++.h>
using namespace std;

// function to calculate the minimum cost


int main()
{
    vector<int> a = { 4, 3, 2 };
    int n = a.size();
    int x= (n - 1) * (*min_element(a.begin(), a.end()));
    cout << x << endl;
    return 0;
}

