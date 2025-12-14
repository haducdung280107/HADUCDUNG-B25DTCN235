#include <iostream>
#include <vector>
#include <string>

using namespace std;

// 1. Định nghĩa cấu trúc Contact
struct Contact {
    string name;
    string phone;
};

int main() {
    // 2. Vector lưu 10 liên lạc
    vector<Contact> contacts;

    // 3. Nhập dữ liệu
    for (int i = 0; i < 10; i++) {
        Contact c;
        cout << "\nNhap lien lac thu " << i + 1 << endl;
        cout << "Ten: ";
        cin.ignore();
        getline(cin, c.name);
        cout << "So dien thoai: ";
        getline(cin, c.phone);

        contacts.push_back(c);
    }

    // 4. In danh bạ
    cout << "\n===== DANH BA DIEN THOAI =====\n";
    for (int i = 0; i < contacts.size(); i++) {
        cout << "Ten: " << contacts[i].name
             << " - SDT: " << contacts[i].phone << endl;
    }

    // 5. Tìm theo từ khóa
    string keyword;
    cout << "\nNhap tu khoa can tim: ";
    getline(cin, keyword);

    bool found = false;
    cout << "\nKet qua tim kiem:\n";
    for (int i = 0; i < contacts.size(); i++) {
        if (contacts[i].name.find(keyword) != string::npos) {
            cout << "Ten: " << contacts[i].name
                 << " - SDT: " << contacts[i].phone << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Khong tim thay lien lac nao!\n";
    }

    return 0;
}
