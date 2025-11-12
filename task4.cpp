#include <iostream>
#include "vector"
using namespace std;
void sort(vector<float>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; ++i) {
        int max_index = i;
        for (int j = i + 1; j < n; ++j) {
            if (arr[j] > arr[max_index]) {
                max_index = j;
            }
        }
        if (max_index != i) {
            swap(arr[i], arr[max_index]);
        }
    }
    for (size_t i = 0; i < arr.size(); ++i) {
        cout << arr[i] << " ";
    }
    cout <<" ";
}
int main(){
    vector<float> s {1,5,3,6,8,2,7,-1,-4,-6};
    sort(s);

}