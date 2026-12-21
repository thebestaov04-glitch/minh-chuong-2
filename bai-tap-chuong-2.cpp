#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <limits>
#include <cctype>
using namespace std;
//hàm bài 25
string maoTu(const string& tu) {
	if (tu.empty()) {
		return "a";
	}
	char chuDau = static_cast<char>(
		tolower(static_cast<unsigned char>(tu[0]))
		);
	if (chuDau == 'a' || chuDau == 'e' || chuDau == 'i' ||
		chuDau == 'o' || chuDau == 'u') {
		return "an";
	}
	return "a";
}

int main()
{
    //bài 1: Số dặm trên mỗi Gallon 
	cout << "Bai 1: Tinh so dam tren moi Gallon" << endl;
	int sodam, sogallon;
	cout << "Nhap so dam: ";
	cin >> sodam;
	cout << "Nhap so gallon: ";
	cin >> sogallon;
	if (sodam > 0 && sogallon > 0)
		cout << "So dam tren moi Gallon: " << fixed << setprecision(2) << static_cast<double>(sodam) / sogallon << endl;
	else
		cout << "Du lieu khong hop le!" << endl;

	cout << endl;
	//bài 2: Vị trí ngồi trên sân vận động 
	cout << "Bai 2: Tinh vi tri ngoi tren san van dong" << endl;
	int hangA, hangB, hangC;
	cout << "Nhap so hang A: ";
	cin >> hangA;
	cout << "Nhap so hang B: ";
	cin >> hangB;
	cout << "Nhap so hang C: ";
	cin >> hangC;
	int giaA = 15, giaB = 12, giaC = 9;
	cout << "Tong so tien thu duoc: " << fixed << setprecision(2) << (hangA * giaA) + (hangB * giaB) + (hangC * giaC) << " fixed-point" << endl;

	cout << endl;
	//bài 3: Điểm trung bình của bài kiểm tra 
	cout << "Bai 3: Tinh diem trung binh cua bai kiem tra" << endl;
	int kiemtra1, kiemtra2, kiemtra3, kiemtra4, kiemtra5;
	cout << "diem bai kiem tra 1: "; cin >> kiemtra1;
	cout << "diem bai kiem tra 2: "; cin >> kiemtra2;
	cout << "diem bai kiem tra 3: "; cin >> kiemtra3;
	cout << "diem bai kiem tra 4: "; cin >> kiemtra4;
	cout << "diem bai kiem tra 5: "; cin >> kiemtra5;
	if (kiemtra1 <= 10 && kiemtra1 >= 0 && kiemtra2 <= 10 && kiemtra2 >= 0 && kiemtra3 <= 10 && kiemtra3 >= 0 && kiemtra4 <= 10 && kiemtra4 >= 0 && kiemtra5 <= 10 && kiemtra5 >= 0) {
		cout << "diem trung binh cua 5 bai kiem tra: " << fixed << setprecision(2) << (kiemtra1 + kiemtra2 + kiemtra3 + kiemtra4 + kiemtra5) / 5 << " fixed-point" << endl;
	}
	else {
		cout << "diem khong hop le" << endl;
	}

	cout << endl;
	//bài 4: Lượng mưa trung bình 
	cout << "Bai 4: Luong mua trung binh" << endl;
	string thang1, thang2, thang3;
	int luongmua1, luongmua2, luongmua3;
	cout << "thang ";
	cin >> thang1;
	cout << "Co luong mua: ";
	cin >> luongmua1;
	cout << "thang ";
	cin >> thang2;
	cout << "Co luong mua: ";
	cin >> luongmua2;
	cout << "thang ";
	cin >> thang3;
	cout << "Co luong mua: ";
	cin >> luongmua3;
	int Trungbinh = (luongmua1 + luongmua2 + luongmua3) / 3;
	cout << "Luong mua trung binh cua thang: " << thang1 << ", " << thang2 << ", " << thang3 << "la: " << fixed << setprecision(2) << Trungbinh << " inches" << endl;

	cout << endl;
	//bài 5: Tỉ lệ nam và nữ 
	cout << "Bai 5: Ti le nam va nu" << endl;
	int nam, nu, tongsiso;
	cout << "Si so hoc sinh nam trong lop la: ";
	cin >> nam;
	cout << "Si so hoc sinh nu trong lop la: ";
	cin >> nu;
	cout << endl;
	tongsiso = nam + nu;
	cout << "Tong so hoc sinh trong lop: " << tongsiso << endl;
	cout << "Ti le phan tram cua nam trong lop: " << fixed << setprecision(1) << double(nam) / double(tongsiso) << endl;
	cout << "Ti le phan tram cua nu trong lop: " << fixed << setprecision(1) << double(nu) / double(tongsiso) << endl;
	
	cout << endl;
	//bai 6: Điều chỉnh các thành phần
	cout << "Bai 6: Dieu chinh cac thanh phan" << endl;
	double duong = 1.5, bo = 1, sua = 2.75;
	int soluongbanh;
	cout << "So luong banh ma khach hang muon: ";
	cin >> soluongbanh;
	double tile = double(soluongbanh) / 48.0;
	double tileduong = tile * duong;
	double tilebo = tile * bo;
	double tilesua = tile * sua;
	cout << "Ti le cac thanh phan cong thuc voi so luong banh ma khach yeu cau: "
		<< fixed << setprecision(3)
		<< "\n - " << tileduong << " coc duong"
		<< "\n - " << tilebo << " coc bo"
		<< "\n - " << tilesua << " coc sua" << endl;

	cout << endl;
	//bài 7: Rạp chiếu phim 
	cout << "Bai 7: Rap chieu phim" << endl;
	int venguoilon = 10, vetreEm = 6;
	int nguoilon, treEm;
	string tenphim;
	cout << "Nhap ten phim: ";
	getline(cin, tenphim);
	cout << "- So nguoi lon: ";
	cin >> nguoilon;
	cout << "- So tre em: ";
	cin >> treEm;
	double TongTienVE = nguoilon * venguoilon + treEm * vetreEm;
	cout << "Tong so tien ban ve la: " << TongTienVE << " do la" << endl;
	cout << "- So tien rap chieu phim giu lai: " << TongTienVE * 0.2 << endl;
	cout << "- So tien nha phan phoi duoc tra: " << TongTienVE - (TongTienVE * 0.2) << endl;

	cout << endl;
	//bài 8: Có bao nhiêu vật dụng? 
	cout << "Bai 8: co bao nhieu vat dung" << endl;
	int trongluongPALLETGo = 2000, trongluongPALLETNhua = 3000;
	cout << "- Trong luong cua 1 tam pallet go chiu duoc la: " << trongluongPALLETGo << " Kg" << endl;
	cout << "- Trong luong cua 1 tam pallet nhua chiu duoc la: " << trongluongPALLETNhua << " Kg" << endl;
	double pound = 12.5;
	double kg = pound * 0.45359237;
	cout << fixed << setprecision(2);
	cout << "1 vat lieu co trong luong " << pound << " pound = " << kg << " kg\n";
	int soVatlieu;
	cout << "so luong san suat cua nha may: ";
	cin >> soVatlieu;
	double Tongtrongluong;
	Tongtrongluong = soVatlieu * kg;
	cout << "Tong trong luong: " << Tongtrongluong << " Kg" << endl;
	if (Tongtrongluong < trongluongPALLETGo) {
		cout << "-> " << soVatlieu << " vat lieu co the sep chong len ca pallet go va pallet nhua" << endl;
	}
	else if (Tongtrongluong > trongluongPALLETGo && Tongtrongluong < trongluongPALLETNhua) {
		cout << "-> " << soVatlieu << " vat lieu co the sep chong len moi pallet nhua" << endl;
	}
	else if (Tongtrongluong > trongluongPALLETNhua) {
		cout << "-> " << soVatlieu << " vat lieu khong the sep chong len tam pallet nao ca" << endl;
	}

	cout << endl;
	//bài 9:  Bao nhiêu Calories? 
	cout << "Bai 9: Bao nhieu Calories" << endl;
	int SoCalo1banh = 100;
	int soBanh;
	cout << "So banh ma ho da an: ";
	cin >> soBanh;
	if (soBanh > 0) {
		cout << "So luong Calo ma ho tieu thu: " << soBanh * SoCalo1banh << endl;
	}

	cout << endl;
	//Bài 10:Bảo hiểm bao nhiêu? 
	cout << "Bai 10: Bao hiem bao nhieu" << endl;
	int Chiphi;
	double Baohiem = 0.8;
	cout << "Chi phi thay the cau truc: ";
	cin >> Chiphi;
	if (Chiphi > 0) {
		cout << "Chi phi ma ho nen mua cho tai sao can thay the: " << double(Chiphi) * Baohiem << endl;
	}

	cout << endl;
	//bài 11:  Chi phí ô tô 
	cout << "Bai 11: chi phi o to" << endl;
	int KhoanVay, BaoHiem, Xang, Dau, Lop, BaoDuong;
	cout << "- Khoan vay thanh toan: "; cin >> KhoanVay;
	cout << "- Bao hiem: "; cin >> BaoHiem;
	cout << "- Xang: "; cin >> Xang;
	cout << "- Dau: "; cin >> Dau;
	cout << "- Lop: "; cin >> Lop;
	cout << "- Bao duong: ";cin >> BaoDuong;
	int TongChiPHI = KhoanVay + BaoDuong + BaoHiem + Xang + Dau + Lop;
	cout << "Chi phi hang thang: " << TongChiPHI << endl;
	cout << "Tong chi phi ca nam: " << TongChiPHI * 12 << endl;

	cout << endl;
	//Bài 12: Celsius to Fahrenheit
	cout << "Bai 12: Celsius to Fahrenheit" << endl;
	double celsius;
	cout << "Nhap nhiet do Celsius: ";
	cin >> celsius;
	double fahrenheit = (9.0 / 5.0) * celsius + 32;
	cout << celsius << " do C = " << fahrenheit << " do F" << endl;

	cout << endl;
	//Bài 13:  Currency 
	cout << "Bai 13: Currency " << endl;
	double YEN_PER_DOLLAR = 162.10;
	double EUROS_PER_DOLLAR = 1.0 / 1.0738;
	double DOllars;
	cout << "Nhap so tien USD: ";
	cin >> DOllars;
	double yen = DOllars * YEN_PER_DOLLAR;
	double euros = DOllars * EUROS_PER_DOLLAR;
	cout << fixed << showpoint << setprecision(2);
	cout << DOllars << " USD = " << yen << " yen\n";
	cout << DOllars << " USD = " << euros << " euros\n";

	cout << endl;
	//Bài 14: Thuế bán hàng theo tháng 
	cout << "Bai 14: Thue ban hang theo thang" << endl;
	string Thang;
	int Nam;
	double TONGThu;
	cout << "Nhap thang : ";
	cin >> Thang;
	cout << "Nhap nam: ";
	cin >> Nam;
	cout << "Nhap tong tien thu duoc: $";
	cin >> TONGThu;
	double DOANHThu = TONGThu / 1.06;
	double THUEQuan = DOANHThu * 0.02;
	double THUETieuBang = DOANHThu * 0.04;
	double TONGThue = THUEQuan + THUETieuBang;
	cout << fixed << showpoint << setprecision(2);
	cout << "\nMonth: " << Thang << " " << Nam << '\n';
	cout << "-------------------------\n";
	cout << left << setw(25) << "Total Collected:"
		<< "$ " << right << setw(10) << TONGThu << '\n';
	cout << left << setw(25) << "Sales:"
		<< "$ " << right << setw(10) << DOANHThu << '\n';
	cout << left << setw(25) << "County Sales Tax:"
		<< "$ " << right << setw(10) << THUEQuan << '\n';
	cout << left << setw(25) << "State Sales Tax:"
		<< "$ " << right << setw(10) << THUETieuBang << '\n';
	cout << left << setw(25) << "Total Sales Tax:"
		<< "$ " << right << setw(10) << TONGThue << '\n';

	cout << endl;
	//Bài 15:Thuế bất động sản 
	cout << "Bai 15: thue bat dong san" << endl;
	double GIATriThuc;
	cout << "Nhap gia tri thuc cua tai san: $";
	cin >> GIATriThuc;
	double GIATriDanhGia = GIATriThuc * 0.60;
	double THUETAISan = (GIATriDanhGia / 100.0) * 0.75;
	cout << fixed << setprecision(2);
	cout << "Gia tri danh gia: $" << GIATriDanhGia << endl;
	cout << "Thue tai san: $" << THUETAISan << endl;
	
	cout << endl;
	// bài 16 :Thuế tài sản công dân cao tuổi 
	cout << "bai 16 : thue tai san cong dan cao tuoi" << endl;
	double TY_LE_DANH_GIA = 0.60;
	double MUC_MIEN_THUE = 5000.00;
	double GIATRITHUC , THUEMoi100DoLa;
	cout << "Nhap gia tri thuc cua tai san: $";
	cin >> GIATRITHUC;
	cout << "Nhap thue tren moi $100 gia tri danh gia: $";
	cin >> THUEMoi100DoLa;
	double GIATRIDanhGia = GIATRITHUC * TY_LE_DANH_GIA;
	double GIATRIChiuThue = GIATRIDanhGia - MUC_MIEN_THUE;
	if (GIATRIChiuThue < 0) {
		GIATRIChiuThue = 0;
	}
	double THUEHANGNAM = (GIATRITHUC / 100.0) * THUEMoi100DoLa;
	double HOADonHangQuy = THUEHANGNAM / 4.0;
	cout << fixed << setprecision(2);
	cout << "Gia tri danh gia: $" << GIATRIDanhGia << endl;
	cout << "Gia tri chiu thue sau mien giam: $" << GIATRIChiuThue << endl;
	cout << "Thue bat dong san hang nam: $" << THUEHANGNAM << endl;
	cout << "Hoa don thue hang quy: $" << HOADonHangQuy << endl;

	cout << endl;
	//bài 18: Lãi suất kiếm được 
	cout << "bai 18 : lai suat kem duoc" << endl;
	double TIENGOC, laiSuatPhanTram;
	int soLanGhepLai;
	cout << "Nhap tien goc: $";
	cin >> TIENGOC;
	cout << "Nhap lai suat hang nam (%): ";
	cin >> laiSuatPhanTram;
	cout << "Nhap so lan ghep lai trong mot nam: ";
	cin >> soLanGhepLai;
	if (soLanGhepLai <= 0) {
		cout << "So lan ghep lai phai lon hon 0.\n";
		return 1;
	}
	double laiSuat = laiSuatPhanTram / 100.0;
	double soDu = TIENGOC * pow(1.0 + laiSuat / soLanGhepLai, soLanGhepLai);
	double tienLai = soDu - TIENGOC;
	cout << fixed << setprecision(2);
	cout << "\nInterest Rate:       " << laiSuatPhanTram << "%" << endl;
	cout << "Times Compounded:    " << soLanGhepLai << endl;
	cout << "Principal:          $" << TIENGOC << endl;
	cout << "Interest:           $" << tienLai << endl;
	cout << "Amount in Savings:  $" << soDu << endl;

	cout << endl;
	//bài 19: Thanh toán hàng tháng 
	cout << "bai 19: thanh toan hang thang" << endl;
	double tienVay;
	double laiSuatNamPhanTram;
	int soLanThanhToan;
	cout << "Nhap so tien vay: $";
	cin >> tienVay;
	cout << "Nhap lai suat hang nam (%): ";
	cin >> laiSuatNamPhanTram;
	cout << "Nhap so lan thanh toan: ";
	cin >> soLanThanhToan;
	if (tienVay < 0 || laiSuatNamPhanTram < 0 || soLanThanhToan <= 0) {
		cout << "Du lieu nhap vao khong hop le.\n";
		return 1;
	}
	double laiSuatThang = laiSuatNamPhanTram / 100.0 / 12.0;
	double tienTraMoiThang;
	if (laiSuatThang == 0) {
		tienTraMoiThang = tienVay / soLanThanhToan;
	}
	else {
		double luyThua = pow(1.0 + laiSuatThang, soLanThanhToan);
		tienTraMoiThang =
			tienVay * (laiSuatThang * luyThua) / (luyThua - 1.0);
	}
	double tongTienDaTra = tienTraMoiThang * soLanThanhToan;
	double tongTienLai = tongTienDaTra - tienVay;
	cout << fixed << setprecision(2);
	cout << "\nLoan Amount:           $" << tienVay << endl;
	cout << "Monthly Interest Rate: "
		<< laiSuatThang * 100.0 << "%" << endl;
	cout << "Number of Payments:    " << soLanThanhToan << endl;
	cout << "Monthly Payment:       $" << tienTraMoiThang << endl;
	cout << "Amount Paid Back:      $" << tongTienDaTra << endl;
	cout << "Interest Paid:         $" << tongTienLai << endl;

	cout << endl;
	// bài 20: Pizza Pi 
	cout << " bai 20: Pizza Pi " << endl;
	double PI = 3.14159;
	double DIEN_TICH_MOI_MIENg = 14.125;
	double duongKinh;
	cout << "Nhap duong kinh pizza (inch): ";
	cin >> duongKinh;
	if (duongKinh <= 0) {
		cout << "Duong kinh phai lon hon 0.\n";
		return 1;
	}
	double banKinh = duongKinh / 2.0;
	double dienTich = PI * banKinh * banKinh;
	double soMieng = dienTich / DIEN_TICH_MOI_MIENg;
	cout << fixed << setprecision(1);
	cout << "So mieng pizza: " << soMieng << endl;

	cout << endl;
	// bài 21: Cần mua bao nhiêu chiếc pizza?
	cout << "bai 21: can mua bao nhieu chiec pizza" << endl;
	double Pi = 3.14159;
	double DIEN_TICH_MOI_MIEN = 14.125;
	int MIEN_MOI_NGUOI = 4;
	int soNguoi;
	double DUONGKinh;
	cout << "Nhap so nguoi du tiec: ";
	cin >> soNguoi;
	cout << "Nhap duong kinh pizza (inch): ";
	cin >> DUONGKinh;
	if (soNguoi <= 0 || DUONGKinh <= 0) {
		cout << "So nguoi va duong kinh phai lon hon 0.\n";
		return 1;
	}
	double BANKinh = DUONGKinh / 2.0;
	double dienTichPizza = Pi * BANKinh * BANKinh;
	double soMiengMoiPizza = dienTichPizza / DIEN_TICH_MOI_MIEN;
	double soPizzaCanMua =
		ceil((soNguoi * MIEN_MOI_NGUOI) / soMiengMoiPizza);
	cout << "So pizza can mua: " << static_cast<int>(soPizzaCanMua) << endl;

	cout << endl;
	// bài 22:Tính sin, cos và tan
	cout << "bai 22: tinh sin cos va tan" << endl;
	double GOCRadian;
	cout << "Nhap goc theo radian: ";
	cin >> GOCRadian;
	cout << fixed << setprecision(4);
	cout << "sin: " << sin(GOCRadian) << endl;
	cout << "cos: " << cos(GOCRadian) << endl;
	cout << "tan: " << tan(GOCRadian) << endl;

	cout << endl;
	// bài 23: Chương trình giao dịch chứng khoán 
	cout << "bai 23: chuong trinh giao dich chung khoan" << endl;
	const int soCoPhieu = 1000;
	const double giaMuaMoiCoPhieu = 45.50;
	const double giaBanMoiCoPhieu = 56.90;
	const double tiLeHoaHong = 0.02;
	double tienMuaCoPhieu = soCoPhieu * giaMuaMoiCoPhieu;
	double hoaHongKhiMua = tienMuaCoPhieu * tiLeHoaHong;
	double tienBanCoPhieu = soCoPhieu * giaBanMoiCoPhieu;
	double hoaHongKhiBan = tienBanCoPhieu * tiLeHoaHong;
	double loiNhuan = tienBanCoPhieu - hoaHongKhiBan
		- tienMuaCoPhieu - hoaHongKhiMua;
	cout << fixed << setprecision(2);
	cout << "Tien mua co phieu: $" << tienMuaCoPhieu << endl;
	cout << "Hoa hong khi mua: $" << hoaHongKhiMua << endl;
	cout << "Tien ban co phieu: $" << tienBanCoPhieu << endl;
	cout << "Hoa hong khi ban: $" << hoaHongKhiBan << endl;
	cout << "Loi nhuan sau hoa hong: $" << loiNhuan << endl;

	cout << endl;
	// bài 24: Trồng nho 
	cout << "bai 24: trong nho" << endl;
	double chieuDaiHang, khoangCachCuoiHang, khoangCachGiuaDayLeo;
	cout << "Nhap chieu dai hang (feet): ";
	cin >> chieuDaiHang;
	cout << "Nhap khoang cach cho cum cuoi tru (feet): ";
	cin >> khoangCachCuoiHang;
	cout << "Nhap khoang cach giua cac day leo (feet): ";
	cin >> khoangCachGiuaDayLeo;
	if (chieuDaiHang <= 0 || khoangCachCuoiHang < 0 ||
		khoangCachGiuaDayLeo <= 0) {
		cout << "Du lieu nhap vao khong hop le.\n";
		return 1;
	}
	double chieuDaiTrongDuoc = chieuDaiHang - 2 * khoangCachCuoiHang;
	int soCay = 0;
	if (chieuDaiTrongDuoc > 0) {
		soCay = static_cast<int>(
			floor(chieuDaiTrongDuoc / khoangCachGiuaDayLeo)
			);
	}
	cout << "So cay nho co the trong: " << soCay << endl;

	cout << endl;
	//bài 25: Word Game
	cout << "bai 25: Word Game" << endl;
	string ten, thanhPho, truongDaiHoc;
	string ngheNghiep, loaiDongVat, tenThuCung;
	int tuoi;
	cout << "Nhap ten nguoi choi: ";
	getline(cin, ten);
	cout << "Nhap tuoi: ";
	cin >> tuoi;
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	cout << "Nhap ten thanh pho: ";
	getline(cin, thanhPho);
	cout << "Nhap ten truong dai hoc: ";
	getline(cin, truongDaiHoc);
	cout << "Nhap nghe nghiep: ";
	getline(cin, ngheNghiep);
	cout << "Nhap loai dong vat: ";
	getline(cin, loaiDongVat);
	cout << "Nhap ten thu cung: ";
	getline(cin, tenThuCung);
	cout << "\nThere once was a person named " << ten
		<< " who lived in " << thanhPho << ". At the age of "
		<< tuoi << ", " << ten << " went to college at "
		<< truongDaiHoc << ". " << ten
		<< " graduated and went to work as "
		<< maoTu(ngheNghiep) << " " << ngheNghiep
		<< ". Then, " << ten << " adopted "
		<< maoTu(loaiDongVat) << " " << loaiDongVat
		<< " named " << tenThuCung
		<< ". They both lived happily ever after!\n";
	return 0;
}