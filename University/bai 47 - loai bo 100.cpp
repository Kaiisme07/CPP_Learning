#include <iostream>
#include <string>
#include <stack>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        stack<char> st;
        int res = 0;

        for (int i = 0; i < s.length(); i++) {
            st.push(s[i]);

            if (st.size() >= 3) {
                char c3 = st.top(); st.pop();
                char c2 = st.top(); st.pop();
                char c1 = st.top(); st.pop();

                if (c1 == '1' && c2 == '0' && c3 == '0') {
                    res += 3;
                } else {
                    st.push(c1);
                    st.push(c2);
                    st.push(c3);
                }
            }
        }

        cout << res << endl;
    }

    return 0;
}
