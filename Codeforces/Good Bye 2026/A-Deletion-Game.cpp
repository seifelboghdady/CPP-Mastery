#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> arr(n);

        for (int i = 0; i < n; i++)
            cin >> arr[i];

        int cnt_erase = 0;

        for (int i = 0; i < n; i++) {
            bool can_erase = false;

            for (int j = 0; j < i; j++) {
                for (int k = j; k < i; k++) {
                    if (arr[j] + arr[k] == arr[i]) {
                        can_erase = true;
                        break;
                    }
                }

                if (can_erase) break;
            }

            if (can_erase)
                cnt_erase++;
        }

        cout << cnt_erase << '\n';
    }


}