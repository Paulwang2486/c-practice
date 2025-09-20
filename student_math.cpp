
#include "student_math.h"


#define EPS 1e-15

namespace student_std {
// 将角度转为弧度
static double deg2rad(double deg) {
	return deg * PI / 180.0;
}

// 对弧度范围归约到 [-PI, PI]
static double reduce_rad(double x) {
	while (x > PI) x -= 2 * PI;
	while (x < -PI) x += 2 * PI;
	return x;
}

// 使用泰勒展开计算 sin(x)，x 为弧度
double sin(double x) {
	x = reduce_rad(x);
	double sum = 0.0;
	double term = x;
	int k = 0;
	while (true) {
		if (k > 0) {
			term *= -x * x / ((2 * k) * (2 * k + 1));
		}
		sum += term;
		if (term < 0 ? -term < EPS : term < EPS) break;
		++k;
		if (k > 50) break; // 防止死循环
	}
	return sum;
}

double sin_deg(double x) {
	return sin(deg2rad(x));
}

// 使用泰勒展开计算 cos(x)，x 为弧度
double cos(double x) {
	x = reduce_rad(x);
	double sum = 1.0;
	double term = 1.0;
	int k = 1;
	while (true) {
		term *= -x * x / ((2 * k - 1) * (2 * k));
		sum += term;
		if (term < 0 ? -term < EPS : term < EPS) break;
		++k;
		if (k > 50) break;
	}
	return sum;
}

double cos_deg(double x) {
	return cos(deg2rad(x));
}

double tan(double x) {
	double c = cos(x);
	if (c == 0.0) return (x > 0 ? 1e10 : -1e10); // 按题意返回极大值
	return sin(x) / c;
}

double tan_deg(double x) {
	return tan(deg2rad(x));
}

double cot(double x) {
	double t = tan(x);
	if (t == 0.0) return (x > 0 ? 1e10 : -1e10); // 按题意返回极大值
	return 1.0 / t;
}

double cot_deg(double x) {
	return cot(deg2rad(x));
}

// 计算 n!，n >= 0
double factorial(int n) {
	if (n < 0) return 0; // 不支持负数阶乘
	double result = 1.0;
	for (int i = 1; i <= n; ++i) {
		result *= i;
	}
	return result;
}

// 计算 base^exp，exp >= 0
double power(double base, int exp) {
	double result = 1.0;
	for (int i = 0; i < exp; ++i) {
		result *= base;
	}
	return result;
}

} // namespace student_std
