#include <iostream>
#include <iomanip>
#include <math.h>

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    // Введення вихідних даних для типу int
    int a_int, b_int;
    cout << "Введіть цілі числа a та b: ";
    cin >> a_int >> b_int;

    // Проміжні та результуюча змінні для int
    int ch_int = (int)pow(a_int - b_int, 3) - (int)pow(a_int, 3);
    int zn_int = (int)pow(b_int, 3) - 3 * a_int * (int)pow(b_int, 2) - 3 * (int)pow(a_int, 2) * b_int;
    int res_int = ch_int / zn_int;

    // Проміжні та результуюча змінні для float
    float a_f = (float)a_int, b_f = (float)b_int;
    float ch_f = powf(a_f - b_f, 3) - powf(a_f, 3);
    float zn_f = powf(b_f, 3) - 3.0f * a_f * powf(b_f, 2) - 3.0f * powf(a_f, 2) * b_f;
    float res_f = ch_f / zn_f;

    // Проміжні та результуюча змінні для double
    double a_d = (double)a_int, b_d = (double)b_int;
    double ch_d = pow(a_d - b_d, 3) - pow(a_d, 3);
    double zn_d = pow(b_d, 3) - 3.0 * a_d * pow(b_d, 2) - 3.0 * pow(a_d, 2) * b_d;
    double res_d = ch_d / zn_d;

    cout << fixed << setprecision(10);
    cout << "\n--- Результати обчислень ---" << endl;
    cout << "int:    " << res_int << endl;
    cout << "float:  " << res_f << endl;
    cout << "double: " << res_d << endl;

    return 0;
}
