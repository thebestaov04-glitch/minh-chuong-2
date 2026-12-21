#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	// bài 1: tổng của hai số
	cout << "bai 1: tong cua hai so" << endl;
	int a = 50, b = 100, total;
	total = a + b;
	cout << "gia tri cua a: " << a << endl;
	cout << "gia tri cua b: " << b << endl;
	cout << "total: " << total <<  endl;

	cout << endl;
	// bài 2: dự đoán sale
	cout << "bai 2: du doan sale" << endl;
	double phantram_sale = 0.58;
	double tongdoanhthu = 8.4;
	double doanhso = tongdoanhthu * phantram_sale;
	cout << "doanh so doan duoc: " << doanhso << "(trieu do)" << endl;

	cout << endl;
	//bài 3: thuế bán hàng 
	cout << "bai 3: thue ban hang" << endl;
	double giohang = 95;
	double thuetieubang = 0.04;
	double thuequan = 0.02;
	double tongthue = giohang * (thuetieubang + thuequan);
	cout << "tong thue: " << tongthue << "(do)" << endl;

	cout << endl;
	//bài 4 : hóa đơn nhà hàng
	cout << "bai 4: hoa don nha hang" << endl;
	double chiphibuaAn = 88.67;
	cout << "chi phi bua an: " << chiphibuaAn << "(do)" << endl;
	double thue = chiphibuaAn * 0.0675;
	cout << "thue: " << thue << "(do)" << endl;
	double tongcothue = chiphibuaAn + thue;
	double tip = tongcothue * 0.2;
	cout << "tip: " << tip << "(do)" << endl;
	double tongtien = tongcothue + tip;
	cout << "tong tien: " << tongtien << "(do)" << endl;

	cout << endl;
	// bài 5: giá trị trung bình
	cout << "bai 5: gia tri trung binh" << endl;
	double x = 28, y = 32, z = 37, w = 24, v = 33;
	double sum = x + y + z + w + v;
	cout << "tong cua 5 so: " << sum << endl;
	double trungbinh = sum / 5;
	cout << "gia tri trung binh: " << trungbinh << endl;

	cout << endl;
	//bài 6: thanh toán hàng năm
	cout << "bai 6: thanh toan hang nam" << endl;
	double kyluong = 2200;
	double annualPay = kyluong * 26;
	cout << "annualPay: " << annualPay << "(do)" << endl;

	cout << endl;
	//bài 7: mưc nước biển
	cout << "bai 7: muc nuoc bien" << endl;
	double mucnuocdang = 1.5;
	cout << "muc nuoc sau 5 nam: " << mucnuocdang * 5 << "(mm)" << endl;
	cout << "muc nuoc sau 7 nam: " << mucnuocdang * 7 << "(mm)" << endl;
	cout << "muc nuoc sau 10 nam: " << mucnuocdang * 10 << "(mm)" << endl;

	cout << endl;
	//bài 8: tổng tiền mua hàng
	cout << "bai 8: tong tien mua hang" << endl;
	double dothunhat = 15.59, dothuhai = 24.95, dothuba = 6.59, dothutu = 12.59, dothunam = 3.59;
	double tongtientam = dothunhat + dothuhai + dothuba + dothutu + dothunam;
	cout << "tong tien mua hang: " << tongtientam << "(do)" << endl;
	double thuehang = tongtientam * 0.07;
	cout << "thue hang: " << thuehang << "(do)" << endl;
	double tongtienhang = tongtientam + thuehang;
	cout << "tong tien hang: " << tongtienhang << "(do)" << endl;

	cout << endl;
	//bài 9: kích thước kiểu dữ liệu
	cout << "bai 9: kich thuoc kieu du lieu" << endl;
	cout << "kich thuoc cua char: " << sizeof(char) << "(byte)" << endl;
	cout << "kich thuoc cua int: " << sizeof(int) << "(byte)" << endl;
	cout << "kich thuoc cua float: " << sizeof(float) << "(byte)" << endl;
	cout << "kich thuoc cua double: " << sizeof(double) << "(byte)" << endl;

	cout << endl;
	// bài 10: số dặm trên mỗi gallon
	cout << "bai 10: so dam tren moi gallon" << endl;
	double gallons = 15, miles = 375;
	double mpg = miles / gallons;
	cout << "so dam tren moi gallon: " << mpg << "(mpg)" << endl;

	cout << endl;
	//bài 11: quãng đường với mỗi bình xăng
	cout << "bai 11: quang duong voi moi binh xang" << endl;
	double gallon = 20;
	double thanhpho = 23.5, caotoc = 28.9;
	double quangduongthanhpho = gallons * thanhpho;
	cout << "quang duong thanh pho: " << quangduongthanhpho << "(dam)" << endl;
	double quangduongcaotoc = gallons * caotoc;
	cout << "quang duong cao toc: " << quangduongcaotoc << "(dam)" << endl;

	cout << endl;
	//bài 12: tổng toán mẫu đất
	cout << "bai 12: tong toan mau dat" << endl;
	double moimaudat = 43.560;
	double dientichdat = 391.876;
	double somaudat = dientichdat / moimaudat;
	cout << "so mau dat: " << somaudat << "(so mau)" << endl;

	cout << endl;
	//bài 13: giá một bo mạch
	cout << "bai 13: gia mot bo mach" << endl;
	double chiphi = 14.95;
	double loinhuan = 0.35;
	double gia = chiphi + (chiphi * loinhuan);
	cout << "gia mot bo mach: " << gia << "(do la)" << endl;

	cout << endl;
	// bài 14: thông tin cá nhân
	cout << "bai 14: thong tin ca nhan" << endl << "-"
	"Ho va Ten: Nguyen Xuan Minh" << endl << "-"
	"Dia chi: xom Boi Tho, thon Bai, xa Binh Minh, Thanh pho Ha Noi" << endl << "-"
	"So dien thoai: 0384600407" << endl << "-"
	"Ma sinh vien: 2071020134" << endl << "-"
	"Lop: CNTT 20-02" << endl << "-"
	"Chuyen nganh: Cong nghe thong tin" << endl;
	
	cout << endl;
	//bài 15: mẫu hình tam giac
	cout << "bai 15: mau hinh tam giac" << endl;
	for (int i = 1; i <= 4; i++) {
		for (int j = 1; j <= 4 - i; j++) {
			cout << " ";
		}
		for (int k = 1; k <= 2 * i - 1; k++) {
			cout << "*";
		}
		cout << endl;
	}

	cout << endl;
	// bài 16: mẫu hình kim cương
	cout << "bai 16: mau hinh kim cuong" << endl;
	for (int i = 1; i <= 4; i++) {
		for (int j = 1; j <= 4 - i; j++) {
			cout << " ";
		}
		for (int k = 1; k <= 2 * i - 1; k++) {
			cout << "*";
		}
		cout << endl;
	}
	for (int i = 3; i >= 1; i--) {
		for (int j = 1; j <= 4 - i; j++) {
			cout << " ";
		}
		for (int k = 1; k <= 2 * i - 1; k++) {
			cout << "*";
		}
		cout << endl;
	}

	cout << endl;
	//bài 17: hoa hồng chứng khoán
	cout << "bai 17: hoa hong chung khoan" << endl;
	double socophieu = 750;
	double giacophieu = 35.00;
	double hoahong = 0.02;

	double tonggiatri = socophieu * giacophieu;
	cout << "tong gia tri: " << tonggiatri << "(USD)" << endl;
	double hoahongchungkhoan = tonggiatri * hoahong;
	cout << "hoa hong chung khoan: " << hoahongchungkhoan << "(USD)" << endl;
	double tongtienchungkhoan = tonggiatri + hoahongchungkhoan;
	cout << "tong tien: " << tongtienchungkhoan << "(USD)" << endl;

	cout << endl;
	// bài 18: tiêu thụ nước tăng lực
	cout << "bai 18: tieu thu nuoc tang luc" << endl;
	double sokhachmua = 16500;
	double luongkhachtieu = 0.15;
	double luongkhachthich = 0.58;

	double tongluongtieu = sokhachmua * luongkhachtieu;
	cout << "tong luong tieu: " << tongluongtieu << "(khach)" << endl;
	double tongluongthich = sokhachmua * luongkhachthich;
	cout << "tong luong thich: " << tongluongthich << "(khach)" << endl;

	cout << endl;
	//bài 19: nhiệt độ cao hàng năm
	cout << "bai 19: nhiet do cao hang nam" << endl;
	double nhietdoNewYork = 85;
	double nhietdoDenver = 88;
	double nhietdoPhoenix = 106;
	double nhietdotang = 0.02;

	double nhietdoNewYorktang = nhietdoNewYork * (1 + nhietdotang);
	cout << "nhiet do New York tang: " << nhietdoNewYorktang << "(do F)" << endl;
	double nhietdoDenvertang = nhietdoDenver * (1 + nhietdotang);
	cout << "nhiet do Denver tang: " << nhietdoDenvertang << "(do F)" << endl;
	double nhietdoPhoenixtang = nhietdoPhoenix * (1 + nhietdotang);
	cout << "nhiet do Phoenix tang: " << nhietdoPhoenixtang << "(do F)" << endl;

	cout << endl;
	//bài 20: Bao nhiêu sơn
	cout << "bai 20: bao nhieu son" << endl;
	double doPhuMoiGallon = 340;
	double chieuCao = 6;
	double chieuDai = 100;
	double soLopSon = 2;

	double tongDienTich = chieuCao * chieuDai * soLopSon;
	double soGallonUocTinh = tongDienTich / doPhuMoiGallon;
	int soGallonCanMua = ceil(soGallonUocTinh);

	cout << "Luong son uoc tinh: " << soGallonUocTinh << " gallon\n";
	cout << "So gallon nguyen can mua: " << soGallonCanMua << '\n';
}