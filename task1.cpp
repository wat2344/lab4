#include <iostream>
#include <vector>
#include <utility>
#include <algorithm>
using namespace std;
double mean(vector<double>& t){
    if (t.empty()){
        return 0;
    }
    const auto [min, max] = minmax_element(t.begin(),t.end());
    pair<double, double> pr({*min, *max});
    return ((pr.first + pr.second)/2);
}
int main(){
    double sr;
    vector<double> g = {12.12,125.1429,192.12345,1293.39,1.2,1249.1245};
    cout <<"Среднее арифметическое: " << mean(g) << endl;
}