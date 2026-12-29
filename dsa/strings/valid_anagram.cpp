#include <cassert>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool isAnagram(const string& s, const string& t) {
    if (s.size() != t.size()) return false;
    vector<int> freq(26, 0);
    for (char c : s) ++freq[c - 'a'];
    for (char c : t) {
        if (--freq[c - 'a'] < 0) return false;
    }
    return true;
}

int main() {
    assert(isAnagram("anagram", "nagaram"));
    assert(!isAnagram("rat", "car"));
    cout << "Valid Anagram passed.\n";
    return 0;
}
