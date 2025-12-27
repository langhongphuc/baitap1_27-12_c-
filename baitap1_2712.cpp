#include <iostream>
#include <string>

using namespace std;

class Product {
private:
    string maSanPham;
    string tenSanPham;
    string moTa;
    double giaBan;
    int soLuongTonKho;

public:
    Product() {
        maSanPham = "";
        tenSanPham = "";
        moTa = "";
        giaBan = 0;
        soLuongTonKho = 0;
    }
    
    Product(string ma, string ten, string mota, double gia, int soLuong) {
        setMaSanPham(ma);
        setTenSanPham(ten);
        setMoTa(mota);
        setGiaBan(gia);
        setSoLuongTonKho(soLuong);
    }

    string getMaSanPham() { return maSanPham; }
    string getTenSanPham() { return tenSanPham; }
    string getMoTa() { return moTa; }
    double getGiaBan() { return giaBan; }
    int getSoLuongTonKho() { return soLuongTonKho; }

    void setMaSanPham(string ma) {
        maSanPham = ma;
    }

    void setTenSanPham(string ten) {
        if (ten.empty()) {
            cout << "Ten san pham khong duoc bo trong!\n";
        } else {
            tenSanPham = ten;
        }
    }

    void setMoTa(string mota) {
        moTa = mota;
    }

    void setGiaBan(double gia) {
        if (gia <= 0) {
            cout << "Gia ban phai lon hon 0!\n";
        } else {
            giaBan = gia;
        }
    }

    void setSoLuongTonKho(int soLuong) {
        if (soLuong < 0) {
            cout << "So luong ton kho khong duoc am!\n";
        } else {
            soLuongTonKho = soLuong;
        }
    }

    void hienThiThongTin() {
        cout << "Ma san pham: " << maSanPham << endl;
        cout << "Ten san pham: " << tenSanPham << endl;
        cout << "Mo ta: " << moTa << endl;
        cout << "Gia ban: " << giaBan << endl;
        cout << "So luong ton kho: " << soLuongTonKho << endl;
    }
};

int main() {
    Product p;

    p.setMaSanPham("SP001");
    p.setTenSanPham("Laptop Dell");
    p.setMoTa("Laptop phuc vu hoc tap va lam viec");
    p.setGiaBan(15000000);
    p.setSoLuongTonKho(10);

   
   
   
   
   
    cout << "\nThong tin san pham:\n";
    p.hienThiThongTin();

    return 0;
}

