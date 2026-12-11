#include <iostream>
#include <initializer_list>
using namespace std;

char tf(bool x) { return x ? 'T' : 'F'; }
bool implies(bool p, bool q) { return !p || q; }

int main() {
    cout << "p q r | p AND q | NOT r | (p AND q) OR NOT r | (p AND q)->r\n";
    for (bool p : {true, false})
        for (bool q : {true, false})
            for (bool r : {true, false})
                cout << tf(p) << ' ' << tf(q) << ' ' << tf(r) << " | "
                     << tf(p && q) << " | " << tf(!r) << " | "
                     << tf((p && q) || !r) << " | "
                     << tf(implies(p && q, r)) << '\n';
    return 0;
}
