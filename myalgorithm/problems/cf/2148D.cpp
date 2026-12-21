#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;
int main() {
    int t, n;
    cin >> t;
    long long temp;
    while (t--) {
        cin >> n;
        vector<long long>arr1;
        vector<long long>arr2;
        while (n--) {
            cin >> temp;
            if (temp % 2 == 0) {
                arr1.push_back(temp);
            }
            else
                arr2.push_back(temp);
        }
        if (!arr2.size()) {
            cout << 0 << endl;
            continue;
        }
        else {
            long long sum = 0;
            for (int i = 0;i < arr1.size();i++)
                sum += arr1[i];
            sort(arr2.rbegin(), arr2.rend());
            for (int i = 0;i < (arr2.size() + 1)/ 2 ;i++)
                sum += arr2[i];
            cout << sum << endl;
        }
    }

        return 0;
}