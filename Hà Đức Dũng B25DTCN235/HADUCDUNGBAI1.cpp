#include <iostream>
#include <string>
using namespace std;

// 1. Định nghĩa cấu trúc Student
struct Student {
    string name;
    int age;
    double gpa;
};

int main() {
    // 2. Khai báo mảng 5 sinh viên
    Student students[5];

    // 3. Nhập dữ liệu
    for (int i = 0; i < 5; i++) {
        cout << "\nNhap thong tin sinh vien thu " << i + 1 << endl;
        cout << "Ten: ";
        cin.ignore();
        getline(cin, students[i].name);
        cout << "Tuoi: ";
        cin >> students[i].age;
        cout << "GPA: ";
        cin >> students[i].gpa;
    }

    // 4. In thông tin sinh viên
    cout << "\nDanh sach sinh vien:\n";
    for (int i = 0; i < 5; i++) {
        cout << "Ten: " << students[i].name
             << ", Tuoi: " << students[i].age
             << ", GPA: " << students[i].gpa << endl;
    }

    // 5. Tìm sinh viên có GPA cao nhất
    int maxIndex = 0;
    for (int i = 1; i < 5; i++) {
        if (students[i].gpa > students[maxIndex].gpa) {
            maxIndex = i;
        }
    }

    cout << "\nSinh vien co GPA cao nhat:\n";
    cout << "Ten: " << students[maxIndex].name
         << ", Tuoi: " << students[maxIndex].age
         << ", GPA: " << students[maxIndex].gpa << endl;

    return 0;
}
