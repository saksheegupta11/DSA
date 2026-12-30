#include<bits/stdc++.h>
using namespace std;

int algo(){
    int num1=10;
    int cnt1 = __builtin_popcount(num1);
    cout << "Number of set bits in " << num1 << " is " << cnt1 << endl;

    long long num2 = 1234567890123456789;
    int cnt2 = __builtin_popcountll(num2);
    cout << "Number of set bits in " << num2 << " is " << cnt2 << endl;

    string s = "123";
    do{
        cout<<s<<endl;
    } while(next_permutation(s.begin(), s.end()));

    int a[] = {79,56,82,37,753,249,904,937};
    int n = sizeof(a)/sizeof(a[0]);
    int max = *max_element(a, a+n);
    cout << "Maximum element in the array " << a << " is: " << max << endl;
    int min = *min_element(a, a+n);
    cout << "Minimum element in the array " << a << " is: " << min << endl;
}

int main(){
    algo();
    return 0;
}