#include <iostream>
#include <cmath>
#include <math.h>
#include <iomanip>
#include <string>
#include <vector>
#include <algorithm>
#include <cctype>
using namespace std;

string chuyenThanhChuThuong(string chu)
{
    transform(chu.begin(), chu.end(), chu.begin(), [](unsigned char c) {
        return static_cast<char>(tolower(c));
        });
    return chu;
}

int main()
{
    //bài 1:  Tìm Max/Min 
    cout << "Bai 1: tim max/min" << endl;
    int x, y;
    cout << "gia tri x: "; cin >> x;
    cout << "gia tri y: "; cin >> y;
    if (x > y) {
        cout << "Max: " << x << endl;
        cout << "Min: " << y << endl;
    }
    else {
        cout << "Max: " << y << endl;
        cout << "Min: " << x << endl;
    }

    cout << endl;
    //bài 2: Chuyển đổi số La Mã 
    cout << "Bai 2: chuyen doi so la ma" << endl;
    int n;
    cout << "gia tri n: ";cin >> n;
    if (n > 0 && n <= 10) {
        cout << "gia tri chuyen so la ma: ";
        switch (n)
        {
        case 1: cout << "I" << endl; break;
        case 2: cout << "II" << endl; break;
        case 3: cout << "III" << endl; break;
        case 4: cout << "VI" << endl; break;
        case 5: cout << "V" << endl; break;
        case 6: cout << "VI" << endl; break;
        case 7: cout << "VII" << endl; break;
        case 8: cout << "VIII" << endl; break;
        case 9: cout << "IX" << endl; break;
        case 10: cout << "X" << endl; break;
        default: cout << "khong thoa man diek kien" << endl;break;
        }
    }

    cout << endl;
    // bài 3:Ngày phép thuật 
    cout << "Bai 3: ngay phep thuat" << endl;
    int ngay, thang , nam;
    cout << "ngay: "; cin >> ngay;
    cout << "thang: "; cin >> thang;
    cout << "nam: "; cin >> nam;
    if (nam = ngay * thang && nam < 100 && nam >0) {
        cout << ngay << "/" << thang << "/xx" << nam << " la ngay phep thuat" << endl;
    }
    else {
        cout << ngay << "/" << thang << "/xx" << nam << " la khong phai ngay phep thuat" << endl;
    }

    cout << endl;
    // bài 4: Diện tích hình chữ nhật 
    cout << "bai 4: dien tich chu nhat" << endl;
    int Cr1, Cr2, Cd1, Cd2;
    cout << "chieu rong hinh 1: "; cin >> Cr1;
    cout << "chieu dai hinh 1"; cin >> Cd1;
    cout << "chieu rong hinh 2: "; cin >> Cr2;
    cout << "chieu dai hinh 2"; cin >> Cd2;
    int DienTich1 = Cr1 * Cd1, DienTich2 = Cr2 * Cd2;
    cout << "Dien tich hinh 1 la: " << DienTich1 << endl;
    cout << "Dien tich hinh 2 la: " << DienTich2 << endl;
    if (DienTich1 > DienTich2)
    {
        cout << "Dien tich hinh 1 lon hon hinh 2 " << endl;
    }
    else if (DienTich1 < DienTich2) {
        cout << "Dien tich hinh 2 lon hon hinh 1 " << endl;
    }
    else if (DienTich1 == DienTich2) {
        cout << "Dien tich 2 hinh bang nhau " << endl;
    }

    cout << endl;
    // bài 5: Chỉ số BMI 
    cout << "bai 5: chi so BMI" << endl;
    double CHieuCao, CanNang;
    cout << "Chieu cao: ";cin >> CHieuCao;
    cout << "Can nang: ";cin >> CanNang;
    double BMI = CanNang / (CHieuCao * CHieuCao);
    cout << "chi so BMI: " << BMI;
    if (BMI > 25) {
        cout << "Thua can" << endl;
    }
    else if (BMI < 18.5) {
        cout << "Gay" << endl;
    }
    else if (BMI <= 25 && BMI >= 18.5) {
        cout << "Binh thuong" << endl;
    }

    cout << endl;
    // bài 6: Khối lượng và Trọng lượng 
    cout << "Bai 6: Khoi luong va trong luong" << endl;
    double KHOIluong;
    cout << "Khoi luong: "; cin >> KHOIluong;
    double TRONGluong = KHOIluong * 9.8;
    cout << "Trong luong cua vat do: " << TRONGluong << endl;
    if (TRONGluong > 100) {
        cout << "Vat qua nang" << endl;
    }
    else if (TRONGluong < 10) {
        cout << "Vat qua nhe" << endl;
    }

    cout << endl;
    //bài 7: Tính giờ
    cout << "bai 7: tinh gio" << endl;
    double SOgiay;
    cout << "so giay: "; cin >> SOgiay;
    double PHUT = SOgiay / 60, GIO = (SOgiay / 60) / 60, NGAY = ((SOgiay / 60) / 60) / 24;

    cout << fixed << setprecision(2);
    cout << "so phut: " << PHUT << endl;
    cout << "so gio: " << GIO << endl;
    cout << "so ngay: " << NGAY << endl;

    cout << endl;
    // bài 8: Trộn màu 
    cout << "bai 8: tron mau" << endl;
    vector <string> MAUU = { "red", "blue", "yellow" };
    vector <vector<string>> CAPMAU = {
        { "red" , "blue" },
        { "red" , "yellow" },
        { "blue", "yellow" },
    };
    vector <string> MAUTRON = { "purple","orange","green" };
    string MAU1, MAU2;
    cout << "Mau 1:"; cin >> MAU1;
    cout << "Mau 2:"; cin >> MAU2;
    MAU1 = chuyenThanhChuThuong(MAU1);
    MAU2 = chuyenThanhChuThuong(MAU2);
    if (find(MAUU.begin(), MAUU.end(), MAU1) == MAUU.end() ||
        find(MAUU.begin(), MAUU.end(), MAU2) == MAUU.end()) {
        cout << "Loi: mau nhap vao khong phai mau co ban.\n";
        return 0;
    }
    for (size_t i = 0; i < CAPMAU.size(); i++) {
        if ((MAU1 == CAPMAU[i][0] && MAU2 == CAPMAU[i][1]) ||
            (MAU1 == CAPMAU[i][1] && MAU2 == CAPMAU[i][0])) {
            cout << "Mau sau khi tron: " << MAUTRON[i] << '\n';
            return 0;
        }
    }
    cout << "Khong co ket qua pha tron cho cap mau nay.\n";

    cout << endl;
    // bài 9:Trò chơi đổi 1 Đô la  
    cout << "bai 9: tro choi doi 1 do la" << endl;
    int pennies, nickels, dimes, quarters;
    int tong;
    cout << "Nhap so dong 1 cent: ";
    cin >> pennies;
    cout << "Nhap so dong 5 cent: ";
    cin >> nickels;
    cout << "Nhap so dong 10 cent: ";
    cin >> dimes;
    cout << "Nhap so dong 35 cent: ";
    cin >> quarters;
    tong = pennies * 1
        + nickels * 5
        + dimes * 10
        + quarters * 35;
    cout << "Tong: " << tong << " cent\n";
    if (tong == 100)
    {
        cout << "Nguoi choi thang!";
    }
    else if (tong > 100)
    {
        cout << "Tong lon hon 1 do la.";
    }
    else
    {
        cout << "Tong nho hon 1 do la.";
    }

    cout << endl;
    // bài 10:  Số ngày của 1 tháng
    cout << "Bai 10: so ngay cua 1 thang" << endl;
    int THang, NAm;
    cout << "Nhap thang : "; cin >> THang;
    cout << "Nhap nam: "; cin >> NAm;
    if (THang == 1 || THang == 3 || THang == 5 || THang == 7 || THang == 8 || THang == 10 || THang == 12) {
        cout << "so ngay" << 31 << endl;
    }
    else if (THang == 4 || THang == 6 || THang == 9 || THang == 11) {
        cout << "so ngay" << 30 << endl;
    }
    else if (THang == 2) {
        if ((NAm % 400 == 0) || (NAm % 4 == 0 && NAm % 100 != 0)) {
            cout << "so ngay" << 29 << endl;
        }
        else {
            cout << "so ngay" << 28 << endl;
        }
    }
    else {
        cout << "Thang khong hop le !\n";
    }

    cout << endl;
    //bài 11: gia sư toán
    cout << "bai 11:gia su toan" << endl;
    double A, B;
    cout << "nhap so: "; cin >> A;
    cout << "nhap so: ";cin >> B;
    double C = A + B, D;
    cout << A << " + " << B << " = ";cin >> D;
    if (D = C) {
        cout << "chuc mung" << endl;
    }
    else {
        cout << "ket qua khong chinh xac" << endl;
    }

    cout << endl;
    // bài 12: Bán phần mềm 
    cout << "bai 12: ban phan mem" << endl;
    double SANpham, CHietKhau;
    cout << "so san pham: "; cin >> SANpham;
    double TOngGia;
    TOngGia = SANpham * 99;
    cout << "tong gia tri: $" << TOngGia << endl;
    cout << fixed << setprecision(3);
    if (SANpham >= 10 && SANpham <= 19) {
        CHietKhau = TOngGia * 0.2;
        cout << "tong chi phi mua: " << TOngGia + CHietKhau << endl;
    }
    else if (SANpham >= 20 && SANpham <= 49) {
        CHietKhau = TOngGia * 0.3;
        cout << "tong chi phi mua: " << TOngGia + CHietKhau << endl;
    }
    else if (SANpham >= 50 && SANpham <= 99) {
        CHietKhau = TOngGia * 0.4;
        cout << "tong chi phi mua: " << TOngGia + CHietKhau << endl;
    }
    else if (SANpham >= 100) {
        CHietKhau = TOngGia * 0.5;
        cout << "tong chi phi mua: " << TOngGia + CHietKhau << endl;
    }

    cout << endl;
    // bài 13: Câu lạc bộ sách
    cout << "bai 13: cau lac bo sach" << endl;
    int SAch;
    cout << "so sach ma khach mua: ";cin >> SAch;
    if (SAch >= 0) {
        cout << "Khach tich diem thuong: ";
        switch (SAch)
        {
        case 0: cout << "0 diem";break;
        case 1: cout << "5 diem";break;
        case 2: cout << "15 diem";break;
        case 3: cout << "30 diem";break;
        }
        if (SAch >= 4) {
            cout << "60 diem" << endl;
        }
    }

    cout << endl;
    //bài 14:Phí ngân hàng 
    cout << "bai 14:  phi ngan hang" << endl;
    double soDu;
    int soSec;
    vector<double> phiMoiSec = { 0.10, 0.08, 0.06, 0.04 };
    cout << "Nhap so du tai khoan va so luong sec: ";
    cin >> soDu >> soSec;
    if (soDu >= 0 && soSec >= 0) {
        double phiSuDungSec = 0;
        if (soSec <= 20) {
            phiSuDungSec = soSec * phiMoiSec[0];
        }
        if (soSec > 20 && soSec <= 39) {
            phiSuDungSec = soSec * phiMoiSec[1];
        }
        if (soSec >= 40 && soSec <= 59) {
            phiSuDungSec = soSec * phiMoiSec[2];
        }
        if (soSec >= 60) {
            phiSuDungSec = soSec * phiMoiSec[3];
        }
        double phiSoDuThap = 0;
        if (soDu < 400) {
            phiSoDuThap = 15;
        }
        double tongPhi = 10 + phiSuDungSec + phiSoDuThap;
        cout << fixed << setprecision(2);
        cout << "Phi hang thang: $" << 10.00 << '\n';
        cout << "Phi su dung sec: $" << phiSuDungSec << '\n';
        cout << "Phi do so du duoi $400: $" << phiSoDuThap << '\n';
        cout << "Tong phi phai tra: $" << tongPhi << '\n';
    }
    if (soDu < 0 || soSec < 0) {
        cout << "Loi: khong chap nhan so am.\n";
    }

    cout << endl;
    // bài 15:Phí vận chuyển 
    cout << "bai 15: phi van chuyen" << endl;
    double TRONGLuong, SODam, KHOANphi;
    cout << "trong luong cua vat: "; cin >> TRONGLuong;
    cout << "so dam can van chuyen: "; cin >> SODam;
    if (SODam >= 10 && SODam <= 3000) {
        if (TRONGLuong <= 2 && TRONGLuong > 0) {
            KHOANphi = 1.1 * SODam;
            cout << "Khoan phi: " << KHOANphi << endl;
        }
        else if (TRONGLuong <= 6 && TRONGLuong > 2) {
            KHOANphi = 2.2 * SODam;
            cout << "Khoan phi: " << KHOANphi << endl;
        }
        else if (TRONGLuong <= 10 && TRONGLuong > 6) {
            KHOANphi = 3.7 * SODam;
            cout << "Khoan phi: " << KHOANphi << endl;
        }
        else if (TRONGLuong <= 20 && TRONGLuong > 10) {
            KHOANphi = 4.8 * SODam;
            cout << "Khoan phi: " << KHOANphi << endl;
        }
    }

    cout << endl;
    // bài 16: Chạy đua  
    cout << "Bai 16: chay dua" << endl;
    vector<string> ten(3);
    vector<double> thoiGian(3);
    bool hopLe = true;
    for (int i = 0; i < 3; i++) {
        cout << "Nhap ten va thoi gian cua van dong vien " << i + 1 << ": ";
        cin >> ten[i] >> thoiGian[i];
        if (thoiGian[i] < 0) {
            hopLe = false;
        }
    }
    if (hopLe) {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 2 - i; j++) {
                if (thoiGian[j] > thoiGian[j + 1]) {
                    swap(thoiGian[j], thoiGian[j + 1]);
                    swap(ten[j], ten[j + 1]);
                }
            }
        }
        cout << "Hang nhat: " << ten[0] << '\n';
        cout << "Hang nhi: " << ten[1] << '\n';
        cout << "Hang ba: " << ten[2] << '\n';
    }
    if (!hopLe) {
        cout << "Loi: thoi gian khong duoc la so am.\n";
    }

    cout << endl;
    //Bài 17: Cá nhân tốt nhất
    cout << "bai 17: ca nhan tot nhat" << endl;
    vector<string> TEn(3);
    vector<string> ngayThi(3);
    vector<double> chieuCao(3);
    bool HOpLe = true;
    for (int i = 0; i < 3; i++) {
        cout << "Nhap ten, ngay thi va chieu cao cua van dong vien "
            << i + 1 << ": ";
        cin >> TEn[i] >> ngayThi[i] >> chieuCao[i];

        if (chieuCao[i] < 2.0 || chieuCao[i] > 5.0) {
            HOpLe = false;
        }
    }
    if (hopLe) {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 2 - i; j++) {
                if (chieuCao[j] < chieuCao[j + 1]) {
                    swap(chieuCao[j], chieuCao[j + 1]);
                    swap(ten[j], ten[j + 1]);
                    swap(ngayThi[j], ngayThi[j + 1]);
                }
            }
        }
        for (int i = 0; i < 3; i++) {
            cout << "Hang " << i + 1 << ": "
                << ten[i] << ", ngay thi " << ngayThi[i]
                << ", thanh tich " << chieuCao[i] << " m\n";
        }
    }
    if (!HOpLe) {
        cout << "Loi: chieu cao phai nam trong khoang 2.0 den 5.0 m.\n";
    }

    cout << endl;
    //Bài 18: Tính gram chất béo
    cout << "Bai 18: tinh gram chat beo" << endl;
    double tongCalo, gramChatBeo;
    cout << "Nhap tong calo va gram chat beo: ";
    cin >> tongCalo >> gramChatBeo;
    vector<double> duLieu = { tongCalo, gramChatBeo };
    double caloTuChatBeo = duLieu[1] * 9;
    if (tongCalo >= 0 && gramChatBeo >= 0 &&
        caloTuChatBeo <= tongCalo) {
        double phanTram = 0;
        if (tongCalo > 0) {
            phanTram = caloTuChatBeo / tongCalo * 100;
        }
        cout << fixed << setprecision(2);
        cout << "Phan tram calo tu chat beo: " << phanTram << "%\n";
        if (caloTuChatBeo < tongCalo * 0.30) {
            cout << "Thuc pham nay it chat beo.\n";
        }
    }
    if (tongCalo < 0 || gramChatBeo < 0 ||
        caloTuChatBeo > tongCalo) {
        cout << "Loi: so lieu nhap vao khong hop le.\n";
    }

    cout << endl;
    // Bài 19: Phân loại sóng điện từ
    cout << "Bai 19: Phan loai song dien tu" << endl;
    double buocSong;
    cout << "Nhap buoc song: ";
    cin >> buocSong;
    vector<string> loaiSong = {
        "Song radio",
        "Song vi song",
        "Song hong ngoai",
        "Anh sang nhin thay",
        "Tia tu ngoai",
        "Tia X",
        "Tia gamma"
    };
    if (buocSong >= 1e-2) {
        cout << loaiSong[0] << '\n';
    }
    if (buocSong >= 1e-3 && buocSong < 1e-2) {
        cout << loaiSong[1] << '\n';
    }
    if (buocSong >= 7e-7 && buocSong < 1e-3) {
        cout << loaiSong[2] << '\n';
    }
    if (buocSong >= 4e-7 && buocSong < 7e-7) {
        cout << loaiSong[3] << '\n';
    }
    if (buocSong >= 1e-8 && buocSong < 4e-7) {
        cout << loaiSong[4] << '\n';
    }
    if (buocSong >= 1e-11 && buocSong < 1e-8) {
        cout << loaiSong[5] << '\n';
    }
    if (buocSong > 0 && buocSong < 1e-11) {
        cout << loaiSong[6] << '\n';
    }
    if (buocSong <= 0) {
        cout << "Loi: buoc song phai lon hon 0.\n";
    }

    cout << endl;
    //Bài 20: Tốc độ âm thanh<
    cout << "Bai 20: toc do am thanh" << endl;
    vector<string> moiTruong = { "Khong khi", "Nuoc", "Thep" };
    vector<double> tocDo = { 1100, 4900, 16400 };
    int luaChon;
    cout << "1. Khong khi\n2. Nuoc\n3. Thep\nChon moi truong: ";
    cin >> luaChon;
    if (luaChon >= 1 && luaChon <= 3) {
        double khoangCach;
        cout << "Nhap khoang cach (feet): ";
        cin >> khoangCach;
        if (khoangCach >= 0) {
            double thoiGian = khoangCach / tocDo[luaChon - 1];
            cout << fixed << setprecision(4);
            cout << "Moi truong: " << moiTruong[luaChon - 1] << '\n';
            cout << "Thoi gian: " << thoiGian << " giay\n";
        }
        if (khoangCach < 0) {
            cout << "Loi: khoang cach khong duoc nho hon 0.\n";
        }
    }
    if (luaChon < 1 || luaChon > 3) {
        cout << "Loi: lua chon phai la 1, 2 hoac 3.\n";
    }

    cout << endl;
    // Bài 21: Tốc độ âm thanh trong khí
    cout << "Bai 21: toc do am thanh trong khi" << endl;
    vector<string> tenKhi = {
       "Carbon dioxide", "Khong khi", "Helium", "Hydro"
    };
    vector<double> TOCDo = { 258.0, 331.5, 972.2, 1270.0 };
    int LUAChon;
    cout << "1. Carbon dioxide\n2. Khong khi\n3. Helium\n4. Hydro\n";
    cout << "Chon loai khi: ";
    cin >> LUAChon;
    if (LUAChon >= 1 && LUAChon <= 4) {
        double soGiay;
        cout << "Nhap thoi gian (0 den 30 giay): ";
        cin >> soGiay;
        if (soGiay >= 0 && soGiay <= 30) {
            double khoangCach = TOCDo[LUAChon - 1] * soGiay;
            cout << tenKhi[LUAChon - 1] << ": "
                << khoangCach << " m\n";
        }
        if (soGiay < 0 || soGiay > 30) {
            cout << "Loi: thoi gian phai tu 0 den 30 giay.\n";
        }
    }
    if (luaChon < 1 || luaChon > 4) {
        cout << "Loi: lua chon khong hop le.\n";
    }

    cout << endl;
    // Bài 22: Điểm đông và sôi
    cout << "Bai 22: Diem dong va soi" << endl;
    vector<string> chat = {
        "Con ethyl", "Thuy ngan", "Oxy", "Nuoc"
    };
    vector<double> diemDong = { -173, -38, -362, 32 };
    vector<double> diemSoi = { 172, 676, -306, 212 };
    double nhietDo;
    cout << "Nhap nhiet do Fahrenheit: ";
    cin >> nhietDo;
    int soChatDong = 0;
    int soChatSoi = 0;
    for (int i = 0; i < 4; i++) {
        if (nhietDo <= diemDong[i]) {
            cout << chat[i] << " se dong dac.\n";
            soChatDong++;
        }
        if (nhietDo >= diemSoi[i]) {
            cout << chat[i] << " se soi.\n";
            soChatSoi++;
        }
    }
    if (soChatDong == 0) {
        cout << "Khong co chat nao dong dac o nhiet do nay.\n";
    }
    if (soChatSoi == 0) {
        cout << "Khong co chat nao soi o nhiet do nay.\n";
    }

    cout << endl;
    //Bài 23: Tính hình học
    cout << "Bai 23: tinh hinh hoc" << endl;
    vector<string> menu = {
       "Tinh dien tich hinh tron",
       "Tinh dien tich hinh chu nhat",
       "Tinh dien tich tam giac vuong",
       "Thoat"
    };
    for (int i = 0; i < 4; i++) {
        cout << i + 1 << ". " << menu[i] << '\n';
    }
    int luaCHON;
    cout << "Nhap lua chon [1-4]: ";
    cin >> luaCHON;
    if (luaCHON == 1) {
        double banKinh;
        cout << "Nhap ban kinh: ";
        cin >> banKinh;
        if (banKinh >= 0) {
            const double pi = 3.141592653589793;
            cout << fixed << setprecision(2)
                << "Dien tich: " << pi * banKinh * banKinh << '\n';
        }
        if (banKinh < 0) {
            cout << "Loi: ban kinh khong duoc am.\n";
        }
    }
    if (luaCHON == 2) {
        double dai, rong;
        cout << "Nhap chieu dai va chieu rong: ";
        cin >> dai >> rong;
        if (dai >= 0 && rong >= 0) {
            cout << "Dien tich: " << dai * rong << '\n';
        }
        if (dai < 0 || rong < 0) {
            cout << "Loi: kich thuoc khong duoc am.\n";
        }
    }
    if (luaCHON == 3) {
        double a, b;
        cout << "Nhap hai canh goc vuong: ";
        cin >> a >> b;
        if (a >= 0 && b >= 0) {
            cout << "Dien tich: " << 0.5 * a * b << '\n';
        }
        if (a < 0 || b < 0) {
            cout << "Loi: canh khong duoc am.\n";
        }
    }
    if (luaCHON == 4) {
        cout << "Da thoat chuong trinh.\n";
    }
    if (luaCHON < 1 || luaCHON > 4) {
        cout << "Loi: lua chon phai tu 1 den 4.\n";
    }

    cout << endl;
    //Bài 24: Cuộc gọi đường dài
    cout << "Bai 24: cuoc goi duong dai" << endl;
    double gioBatDau;
    int soPhut;
    cout << "Nhap gio bat dau (HH.MM) va so phut goi: ";
    cin >> gioBatDau >> soPhut;
    int gio = static_cast<int>(gioBatDau);
    int phut = static_cast<int>((gioBatDau - gio) * 100 + 0.5);
    bool HOPLe = gioBatDau >= 0 &&
        gio >= 0 && gio <= 23 &&
        phut >= 0 && phut <= 59 &&
        soPhut >= 0;
    if (HOPLe) {
        double giaMoiPhut = 0;
        if (gio < 7) {
            giaMoiPhut = 0.05;
        }
        if (gio >= 7 && (gio < 19 || (gio == 19 && phut == 0))) {
            giaMoiPhut = 0.45;
        }
        if (gio > 19 || (gio == 19 && phut >= 1)) {
            giaMoiPhut = 0.20;
        }
        cout << fixed << setprecision(2);
        cout << "Cuoc phi: $" << giaMoiPhut * soPhut << '\n';
    }
    if (!HOPLe) {
        cout << "Loi: gio, phut hoac thoi luong cuoc goi khong hop le.\n";
    }

    cout << endl;
    // Bài 25: Nhà cung cấp dịch vụ di động 
    cout << "Bai 25: nha cung cap dịch vu di dong" << endl;
    vector<string> tenGoi = { "A", "B", "C" };
    vector<double> phiThang = { 39.99, 59.99, 69.99 };
    vector<int> phutBaoGom = { 450, 900, 0 };
    vector<double> phiThemMoiPhut = { 0.45, 0.40, 0 };
    string goi;
    int soPHUT;
    cout << "Nhap goi A, B hoac C va so phut da dung: ";
    cin >> goi >> soPHUT;
    int viTriGoi = -1;
    if (goi == "A") {
        viTriGoi = 0;
    }
    if (goi == "B") {
        viTriGoi = 1;
    }
    if (goi == "C") {
        viTriGoi = 2;
    }
    if (viTriGoi >= 0 && soPHUT >= 0) {
        int phutThem = 0;
        if (viTriGoi < 2 && soPHUT > phutBaoGom[viTriGoi]) {
            phutThem = soPHUT - phutBaoGom[viTriGoi];
        }
        double tongTien = phiThang[viTriGoi] + phutThem * phiThemMoiPhut[viTriGoi];
        cout << fixed << setprecision(2);
        cout << "Goi " << tenGoi[viTriGoi] << '\n';
        cout << "Phi hang thang: $" << phiThang[viTriGoi] << '\n';
        cout << "Phi phut them: $"
            << phutThem * phiThemMoiPhut[viTriGoi] << '\n';
        cout << "Tong tien: $" << tongTien << '\n';
    }
    if (viTriGoi < 0) {
        cout << "Loi: chi chap nhan goi A, B hoac C.\n";
    }
    if (soPhut < 0) {
        cout << "Loi: so phut khong duoc am.\n";
    }
    return 0; 
}
