#include <iostream>
#include <locale>
#include <cmath>
#include "array_io.h"

using namespace std;

void input(int** nums, int m, int n) {
	int num;
	cout << endl << "\tВыберите вариант создания масива:" << endl;
	cout << "1. Ввод с клавиатуры" << endl;
	cout << "2. Генерация рандомных чисел" << endl;
	cout << "3. Извлечь из файла" << endl;
	cin >> num;

	switch (num) {
	case 1:
		completion_keyboard(nums, m, n);
		break;
	case 2:
		int min, max;
		cout << "Введите нижнюю границу массива: ";
		cin >> min;
		cout << "Введите верхнюю границу массива: ";
		cin >> max;
		completion_random(nums, m, n, min, max);
		break;
	case 3:
		string file;
		cout << "\tВведите имя файлика (в папочке проекта): ";
		cin >> file;
		completion_file(nums, m, n, file);
		break;
		break;
	}
}

//1
void zadacha1() {
	cout << "\tMartix26 - Найти наименьшее из произведений столбцов, вывести номер столбца и произведение" << endl;
	int row, col;
	cout << "Введиете количество строк: ";
	cin >> row;
	cout << "Введите количество столбцов: ";
	cin >> col;

	int** Arr = create_Matrix(row, col);
	input(Arr, row, col);
	cout << "Исходная матрица: " << endl;
	print_Matrix(Arr, row, col);

	int min_mult = 1000000;
	int number = 0;
	for (int i = 0; i < row; i++) {
		int mult = 1;
		for (int j = 0; j < col; j++) {
			mult *= Arr[j][i];
		}
		if (min_mult > mult) {
			min_mult = mult;
			number = i + 1;
		}
	}
	cout << endl;

	cout << "Номер столбца: " << number << endl;
	cout << "Произведение: " << min_mult << endl;
}

//2
void zadacha2() {
	cout << "\tMatrix54 - Поменять местами столбец с номером N и первый столбец, содержащий только отрицательные значения" << endl;
	int row, col;
	cout << "Введиете количество строк: ";
	cin >> row;
	cout << "Введите количество столбцой: ";
	cin >> col;

	int** Arr = create_Matrix(row, col);
	input(Arr, row, col);
	cout << "Исходная матрица: " << endl;
	print_Matrix(Arr, row, col);

	int first_neg_col= -1;
	for (int j = 0; j < col; j++) {
		if (All_neg(Arr, row, j)) {
			first_neg_col = j;
			break;
		}
	}

	if (first_neg_col != -1){
		swap_сol(Arr, row, col, first_neg_col, col - 1);
	}

	cout << "Итоговая матрица: " << endl;
	print_Matrix(Arr, row, col);

	int vibor;
	cout << endl << "Cхоранить матрицу в файл? (1 - да, 0 - нет)" << endl;
	cin >> vibor;
	if (vibor == 1) output_file(Arr, row, col);
}

//3
void zadacha3() {
	int row, col;
	cout << "\tDArray8 - Зеркально отразить матрицу относительно её главной диагонали" << endl;
	cout << "Введиете размерность матрицы NxN (N - нечётное число >3) : " << endl;
	cin >> row;
	col = row;

	int** Arr = create_Matrix(row, col);
	input(Arr, row, col);
	cout << "Исходная матрица: " << endl;
	print_Matrix(Arr, row, col);
	cout << endl;

	for (int i = 0; i < row; i++) {
		for (int j = i + 1; j < col; j++) {
			if (i != j) {
				swap(Arr[i][j], Arr[j][i]);
			}
		}
	}

	cout << "Итоговая матрица: " << endl;
	print_Matrix(Arr, row, col);

	int vibor;
	cout << endl << "Cхоранить матрицу в файл? (1 - да, 0 - нет)" << endl;
	cin >> vibor;
	if (vibor == 1) output_file(Arr, row, col);
}

//4

void zadacha4() {

	cout << "\tDArray11 - Найти первый максимум массива и его индексы" << endl;
	int row, col;
	cout << "Введиете количество строк: ";
	cin >> row;
	cout << "Введите количество столбцой: ";
	cin >> col;

	int** Arr = create_Matrix(row, col);
	input(Arr, row, col);
	cout << "Исходная матрица: " << endl;
	print_Matrix(Arr, row, col);

	int maxi = 0;
	int ind_i = 0;
	int ind_j = 0;
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			if (Arr[i][j] > maxi) {
				maxi = Arr[i][j];
				ind_i = i;
				ind_j = j;
			}
		}
	}

	cout << "Первый максимум: " << maxi << endl;
	cout << "Его индексы: " << endl;
	cout << "i = " << ind_i << " " << "j = " << ind_j << endl;
}

int main() {
	setlocale(LC_ALL, "RU");
	
	int task = 0;
	do {
		task = menu();
		switch (task) {
		case 1:
			zadacha1();
			break;
		case 2:
			zadacha2();
			break;
		case 3:
			zadacha3();
			break;
		case 4:
			zadacha4();
			break;
		case 0:
			break;
		}
	} while (task != 0);

	return 0;
}