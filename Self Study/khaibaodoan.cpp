
#include <iostream>
#include <string>
using namespace std;

struct CT_HOADON {
    char MAVT[11];
    int Soluong;
    double Dongia;
    double VAT;
};

struct NodeCTHD {
    CT_HOADON data;
    NodeCTHD* next;
};

struct HOADON {
    char SoHD[21];
    string Ngay;
    char Loai;

    NodeCTHD* dscthd;
};

struct NodeHD {
    HOADON data;
    NodeHD* next;
};

struct NHANVIEN {
    string MANV;
    string HO;
    string TEN;
    string PHAI;

    NodeHD* dshd;
};

NHANVIEN* DSNV[500];



int main() {
   

    return 0;
}
