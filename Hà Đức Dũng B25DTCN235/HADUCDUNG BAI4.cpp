#include <iostream>
#include <vector>
using namespace std;

// 1. Hàm tính tổng
double calculateSum(const vector<double>& arr) {
    double sum = 0;
    for (int i = 0; i < arr.size(); i++) {
        sum += arr[i];
    }
    return sum;
}

// 2. Hàm tính trung bình
double calculateAverage(const vector<double>& arr) {
    if (arr.empty()) return 0;
    return calculateSum(arr) / arr.size();
}

int main() {
    vector<double> numbers;

    // 3. Nhập 5 số
    cout << "Nhap 5 so:\n";
    for (int i = 0; i < 5; i++) {
        double x;
        cin >> x;
        numbers.push_back(x);
    }

    double sum = calculateSum(numbers);
    double avg = calculateAverage(numbers);

    cout << "Tong = " << sum << endl;
    cout << "Trung binh = " << avg << endl;

    return 0;
}
