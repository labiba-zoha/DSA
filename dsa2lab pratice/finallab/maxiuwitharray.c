#include <bits/stdc++.h>
//#include<bits/stdc++.h>
using namespace std;

int MaxCrossingSubarray(int A[], int p, int q, int r,int &crossleft,int &crossright) {
    int leftSum = INT_MIN, sum = 0;
    crossleft=q;
    for (int i = q; i >= p; --i) {
        sum += A[i];
        if (sum > leftSum){
            leftSum = sum;
            crossleft=i;
        }
    }

    int rightSum = INT_MIN;
    sum = 0;
    crossright=q+1;
    for (int i = q + 1; i <= r; ++i) {
        sum += A[i];
        if (sum > rightSum)
        {
            rightSum = sum;
            crossright=i;
        }
    }

    return leftSum + rightSum;
}

int MaxSubarray(int A[], int p, int r,int &start,int &end) {
    if (p == r) return A[p];
    int q = (p + r) / 2;
    int leftstart,leftend,rightstart,rightend,crosslefts,crossrights;
    int leftMax = MaxSubarray(A, p, q,leftstart,leftend);
    int rightMax = MaxSubarray(A, q + 1, r,rightstart,rightend);
    int crossMax = MaxCrossingSubarray(A, p, q, r,crosslefts,crossrights);
    return max({leftMax, rightMax, crossMax});
}

int main() {
    int A[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = sizeof(A) / sizeof(A[0]);
    int start=0, end=0;
    int maxnumber= MaxSubarray(A, 0, n - 1,start,end);
    cout<<maxnumber <<;

    return 0;
}

