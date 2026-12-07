#include<iostream>
#include<windows.h>
using namespace std;
int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    //Viết chương trình nhập vào lần lượt số tiền mà Giang kiếm được trong 2 ngày. Tính số tiền trung bình mà Giang kiếm được mỗi ngày.
    //=================================PHÂN TÍCH VẤN ĐỀ=================================
    // -input: số tiền ngày 1, số tiền ngày 2
    // -output: số tiền trung bình kiếm được mỗi ngày
    // -process:
    // B1. Khai báo biến money1, money2, tb
    int money1, money2;
    double tb;
    // B2. Nhập dữ liệu money1, money2
    cout << "Nhập số tiền ngày 1: ";
    cin >> money1;
    cout << "Nhập số tiền ngày 2: ";
    cin >> money2;
    // B3. Tính số tiền trung bình 
    tb =(money1 + money2) / 2;
    // B4. In kết quả 
    cout<<"TB:"<<tb;
    return 0;
}   