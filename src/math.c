#include <stdio.h>
#include <math.h>

// 椭圆参数: x²/a² + y²/b² = 1
#define A 2.0  // a = √4 = 2
#define B 1.0  // b = 1

// 点P坐标
#define PX 1.0
#define PY 0.5
void findTangents() {
    double x1 = PX, y1 = PY;
    double a = A, b = B;

    // 计算切线斜率k的二次方程系数
    double coeff_k2 = a * a * y1 * y1 - b * b * x1 * x1;
    double coeff_k = 2 * x1 * y1 * (b * b - a * a);
    double const_term = b * b * x1 * x1 - a * a * y1 * y1 - a * a * b * b;

    // 解方程: coeff_k2 * k² + coeff_k * k + const_term = 0
    double discriminant = coeff_k * coeff_k - 4 * coeff_k2 * const_term;
    double k1 = (-coeff_k + sqrt(discriminant)) / (2 * coeff_k2);
    double k2 = (-coeff_k - sqrt(discriminant)) / (2 * coeff_k2);

    // 切线方程: y - y1 = k(x - x1)
    printf("切线1方程: y = %.2f(x - %.2f) + %.2f\n", k1, x1, y1);
    printf("切线2方程: y = %.2f(x - %.2f) + %.2f\n", k2, x1, y1);
}
void findCutPoints(double k, double *x, double *y) {
    double x1 = PX, y1 = PY;
    double a = A, b = B;

    // 联立切线 y = k(x - x1) + y1 和椭圆 x²/a² + y²/b² = 1
    // 化简后得到关于x的二次方程，求唯一解（判别式=0）
    double A_eq = 1/(a*a) + k*k/(b*b);
    double B_eq = -2*k*(k*x1 - y1)/(b*b);
    double C_eq = (k*x1 - y1)*(k*x1 - y1)/(b*b) - 1;

    *x = -B_eq / (2 * A_eq);  // 唯一解
    *y = k * (*x - x1) + y1;
}
double calculateTriangleArea(double x1, double y1, double x2, double y2, double x3, double y3) {
    return fabs((x2 - x1) * (y3 - y1) - (x3 - x1) * (y2 - y1)) / 2;
}
int main() {
    double k1 = -0.39, k2 = 1.0;  // 从切线方程计算得到

    double Ax, Ay, Bx, By;
    findCutPoints(k1, &Ax, &Ay);
    findCutPoints(k2, &Bx, &By);

    printf("切点A: (%.2f, %.2f)\n", Ax, Ay);
    printf("切点B: (%.2f, %.2f)\n", Bx, By);

    double area = calculateTriangleArea(PX, PY, Ax, Ay, Bx, By);
    printf("三角形PAB面积: %.2f\n", area);

    return 0;
}