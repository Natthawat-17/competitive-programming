#include <bits/stdc++.h>
using namespace std;
int main()
{
    int A; // พื้นที่ผิวของทรงกลม
    cin >> A;

    // ค่าคงที่ Pi
    const double PI = acos(-1);

    // คำนวณรัศมีจากสูตร r = sqrt(A / (4 * PI))
    double r = pow((A / (4 * PI)),0.5);

    // คำนวณปริมาตรจากสูตร V = (4.0 / 3.0) * PI * r * r * r
    double volume = (4.0 / 3.0) * PI * r * r * r;

    // แสดงผลลัพธ์เป็นทศนิยม 2 ตำแหน่ง
    cout << fixed << setprecision(2) << volume << endl;

    return 0;
}
