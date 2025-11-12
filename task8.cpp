#include <iostream>
#include <vector>
using namespace std;
string join(const vector<string>& strings, const string& sep) {
    if (strings.empty()) {
        return "";
    }
    string result = strings[0];
    for (size_t i = 1; i < strings.size(); ++i) {
        result += sep + strings[i];
    }
    return result;
}
int main(){
    vector<string> s = {"dcuh", "dch", "dufch", "shcu"};
    string sep = "-";
    string r = join(s,sep);
    cout << r;
}