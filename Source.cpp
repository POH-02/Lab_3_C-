#include <iostream>
#include <cmath>
#include "Header.h"
using namespace std;

int menu() {
	int vibor;
	cout << "\n\tВыберите одну из задач." << endl;
	cout << "1. 1 - Подсчет кол-ва степени в числе." << endl;
	cout << "2. 2 - Сортировка по убыванию 3 переменных. " << endl;
	cout << "3. 3 - Нахождение значение функции ln(1 + x)" << endl;
	cout << "4. 4 - Сложение чисел в N степени счисления." << endl;
	cout << "5. 5 - Подсчет: S = 2/3 + 4/5 + 6/7 + 8/9 + 10/11 + 12/13 + ... " << endl;
	cout << "6. 6 - Вычисление выражения: (a/b + c/d + k/m) * e/f" << endl;
	cout << "0 - Конец работы." << endl;
	cin >> vibor;
	return vibor;
}

//1

bool IsPower(int k, int n) {
	int h = 1;
	while (h < k) {
		h *= n;
	}
	if (h == k) return true;
	return false;
}

void number_one() {
	cout << "\tЗадача 1" << endl;
	int k, n;
	int nums[10];
	cout << "Введите число N: ";
	cin >> n;
	cout << "Введите набор 10 чисел для проверки ";
	int count = 0;
	for (int i = 0; i < 10; i++) {
		cin >> nums[i];
		if (IsPower(nums[i], n)) {
			count++;
		}
	}
	cout << "Количество степеней числа N = " << count << endl;
}
//2

void SortDec3(float* m, int n) {
	float t;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n - 1; j++) {
			if (m[j] < m[j + 1]) {
				t = m[j];
				m[j] = m[j + 1];
				m[j + 1] = t;
			}
		}
	}
}

void number_two() {
	cout << "\tЗадача 2" << endl;
	float nums[3];
	cout << "Введите 3 числа: ";
	for (int i = 0; i < 3; i++) {
		cin >> nums[i];
	}
	SortDec3(nums, 3);
	cout << "Отсортировано по убыванию: ";
	for (int j = 0; j < 3; j++) {
		cout << nums[j] << ' ';
	}
	cout << endl;
}

//3

float Ln1(float x, float e) {
	float s = x, a = x;
	int k = 1;
	while (abs(a) > e) {
		a *= (-k * x) / (k + 1);
		s += a;
		k++;
	}
	return s;
}

void number_tree() {
	cout << "\tЗадача 3" << endl;
	float x, e;
	cout << "Введите значания х и е: ";
	cin >> x >> e;
	cout << "ln(1 + x) = " << Ln1(x, e) << endl;
}
//4

int f(int num, int p) {
	int num_one = 0, k = 1;
	while (num != 0) {
		num_one += (num % 10) * k;
		k *= p;
		num /= 10;
	}
	return num_one;
}

int g(int num, int p) {
	int num_one = 10, num_two = 0;
	while (num != 0) {
		num_one += num % p;
		num_one *= 10;
		num /= p;
	}
	while (num_one != 0) {
		num_two *= 10;
		num_two += num_one % 10;
		num_one /= 10;
	}
	return num_two / 10;
}

int summa(int x, int y, int p) {
	int s, ans;
	s = f(x, p) + f(y, p);
	ans = g(s, p);
	return ans;
}

void number_four() {
	cout << "\tЗадача 4" << endl;
	int x, y, p;
	cout << "Введите два числа х и у: ";
	cin >> x >> y;
	cout << "Введите основание системы счисления: ";
	cin >> p;
	cout << "Сумма этих сисел в этой системе: " << summa(x, y, p) << endl;
}

//5

float rec(float n) {
	if (n == 1) return 2. / 3;
	return rec(n - 1) + 2 * n / (2 * n + 1);
}

void number_five() {
	cout << "\tЗадача 5" << endl;
	float n;
	cout << "Введите количество членнов суммы: ";
	cin >> n;
	cout << rec(n) << endl;
}

//6

int Nod(int x, int y) {
	if (y == 0) return x;
	return Nod(y, x % y);
}
void Sokr(int* nums) {
	int n;
	n = Nod(nums[0], nums[1]);
	nums[0] /= n;
	nums[1] /= n;
}

void Summ(int* nums_one, int* nums_two, int* ans) {
	ans[1] = nums_one[1] * nums_two[1];
	ans[0] = nums_one[0] * nums_two[1] + nums_two[0] * nums_one[1];
}

void Mult(int* nums_one, int* nums_two, int* ans) {
	ans[0] = nums_one[0] * nums_two[0];
	ans[1] = nums_one[1] * nums_two[1];
}

void number_six() {
	cout << "\tЗадача 6" << endl;
	int ans[2], summ_one[2], summ_two[2], nums_one[2], nums_two[2], nums_tree[2], nums_hour[2];
	cout << "(a/b + c/d + k/m) * e/f" << endl;
	cout << "Введите a: ";
	cin >> nums_one[0];
	cout << "Введите b: ";
	cin >> nums_one[1];
	cout << "Введите c: ";
	cin >> nums_two[0];
	cout << "Введите d: ";
	cin >> nums_two[1];
	cout << "Введите k: ";
	cin >> nums_tree[0];
	cout << "Введите m: ";
	cin >> nums_tree[1];
	cout << "Введите e: ";
	cin >> nums_hour[0];
	cout << "Введите f: ";
	cin >> nums_hour[1];
	Summ(nums_one, nums_two, summ_one);
	Summ(summ_one, nums_tree, summ_two);
	Mult(summ_two, nums_hour, ans);
	Sokr(ans);
	cout << ans[0] << "/" << ans[1] << endl;
}