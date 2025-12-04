#include <iostream>
#include <vector>
using namespace std;

int findMax(vector<int> numbers) {
    int max = numbers[0];
    for(int i = 1; i < numbers.size(); i++){
        if(numbers[i] > max) {
            max = numbers[i];
        }
    }
    return max;
}

int main() {
    int n;
    cout << "Введите количество элементов:";
    cin >> n;
    
    vector<int> arr(n);
    cout << "Введите элементы:";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    
    cout << "Максимум:" << findMax(arr) << endl;
    return 0;
}