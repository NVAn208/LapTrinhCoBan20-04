/*
String - kiểu chuỗi: Lưu trữ nhiều ký tự (char). Giá trị của kiểu chuỗi phải đặt trong dấu "". Ví dụ: "CNTT 20-04"; "HTML"

*/
// Muốn sử dụng kiểu String, phải sử dụng thư viện <string>
#include <iostream>
#include <windows.h>
#include <string>
using namespace std;
int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    // Khai báo biến và gán giá trị string
    string s1 = "Xin chào";
    string s2 ("C++");
    string s3 = {'H', 'T', 'M', 'L'};
    //Phép nối chuỗi
    string s4 = s1 + ' ' + s2 + ' ' + s3;
    cout << s4;
    // Độ dài chuỗi
    cout << "\nLength: " << s4.length();
    string s5 = "MAX";
    cout <<s5[0];
    cout <<" Your name: ";
    string name;
    getline(cin, name);
    cout << "Xin chào " << name;
    return 0;
}