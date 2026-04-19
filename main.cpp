// 1-mashq
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    cout << bitset<8>(n);
}
// 2-mashq
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 153, sum=0, t=n;

    while(t){
        int d=t%10;
        sum += d*d*d;
        t/=10;
    }

    cout << (sum==n);
}
