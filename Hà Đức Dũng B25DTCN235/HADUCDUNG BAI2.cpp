#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    // 1. Khai báo map
    map<string, double> students;

    // 2. Nhập dữ liệu cho 5 học sinh
    for (int i = 0; i < 5; i++) {
        string id;
        double score;
        cout << "\nNhap ma hoc sinh: ";
        cin >> id;
        cout << "Nhap diem: ";
        cin >> score;
        students[id] = score;
    }

    // 3. Tính điểm trung bình
    double sum = 0;
    for (auto it : students) {
        sum += it.second;
    }
    double average = sum / students.size();
    cout << "\nDiem trung binh cua lop: " << average << endl;

    // 4. Tìm học sinh có điểm cao nhất
    string maxId;
    double maxScore = -1;

    for (auto it : students) {
        if (it.second > maxScore) {
            maxScore = it.second;
            maxId = it.first;
        }
    }

    cout << "\nHoc sinh co diem cao nhat:\n";
    cout << "Ma hoc sinh: " << maxId << ", Diem: " << maxScore << endl;

    return 0;
}
