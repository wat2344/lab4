#include <iostream>
#include <vector>
using namespace std;
bool remove_first_negative_element(vector<float> s, int& removed_element) {
    int i;
    removed_element = 0;
    for  (i=0; i<s.size();i++) {
        if (s[i] < 0) {
            removed_element = s[i];
            s.erase(s.begin() + i);
            return true;
        }

    }
    if (removed_element==0) {
        return false;
    }
}
vector<float>z {2.6, 2.9, -1.9, 5.0};
int main() {
    int i;
    int removed_element;
    cout<<remove_first_negative_element(z, removed_element)<<endl;
    if (remove_first_negative_element(z, removed_element) == 0) {
        cout<<"Отрицательный элемент удалить не удалось";
    }
    else {
        cout<<"Отрицательный элемент удалить удалось";
    }
    return 0;}