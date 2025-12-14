#include <iostream>
#include <map>
#include <string>

using namespace std;

// 2. Hàm thêm sản phẩm vào map
void addProduct(map<string, string>& products, string id, string name) {
    products[id] = name;
}

// 3. Hàm lấy tên sản phẩm theo mã
string getProductName(const map<string, string>& products, string id) {
    auto it = products.find(id);
    if (it != products.end()) {
        return it->second;
    }
    return "Khong tim thay san pham";
}

int main() {
    // 1. Khai báo map
    map<string, string> products;

    // 4. Nhập 5 sản phẩm
    for (int i
