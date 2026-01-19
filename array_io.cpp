#include "array_io.h"
#include <cstdlib>
#include <ctime>
using namespace std;

// Вывод меню для выбора задачи
int menu() {
	int num;
	cout<< "\tВаш выбор : " << endl;
	cout << "1. Задача 1 - Наименьшее из произведений столбцов" << endl;
	cout << "2. Задача 2 - Поменять столбцы местами" << endl;
	cout << "3. Задача 3 - Отразить матрицу относительно главной диагонали" << endl;
	cout << "4. Задача 4 - Найти первый максимум" << endl;
	cout << "0. Выход" << endl;
	cout << "\tВыберите задачу: ";
	cin >> num;
	return num;
}

// Создание матрицы (выделение памяти для двумерного массива)
int** create_Matrix(int m, int n) {
	int** nums = new int* [m];
	for (int i = 0; i < m; i++) {
		nums[i] = new int[n];
	}
	return nums;
}

// Вывод матрицы в файл
void output_file(int** nums, int m, int n) {
	string file;
	cout << "Введите название файла: ";
	cin >> file;
	ofstream fail(file);

	fail << m << " " << n << "\n";
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			fail << nums[i][j] << " ";
		}
		fail << "\n";
	}
	fail.close();
	cout << "Матрица сохранена в файл: " << file << endl;
}

// Считывание матрицы из файла
void completion_file(int** nums, int m, int n, const string& file) {
	ifstream fail(file);
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			fail >> nums[i][j];
		}
	}
	fail.close();
	cout << "\tМатрица загружена из файлика: " << file << endl;
}

// Ввод матрицы с клавиатуры
void completion_keyboard(int** nums, int m, int n) {
	cout << "Введите матрицу " << m << "x" << n << ":" << endl;
	for (int i = 0; i < m; i++) {
		cout << "Строка " << (i + 1) << ": ";
		for (int j = 0; j < n; j++) {
			cin >> nums[i][j];
		}
	}
}

// Генерация матрицы из случайных чисел в диапазоне
void completion_random(int** nums, int m, int n, int min, int max) {
	srand(time(NULL));
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			int num = min + rand() % (max - min);
			nums[i][j] = num;
		}
	}
}

// Вывод матрицы в консоль
void print_Matrix(int** nums, int m, int n) {
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << "\t" << nums[i][j] << " ";
		}
		cout << endl;
	}
}

// Проверка, сожердит ли столбец только отрицательные значения
bool All_neg(int** nums, int m, int n) {
	for (int i = 0; i < m; i++) {
		if (nums[i][n] >= 0) {
			return false;
		}
	}
	return true;
}

// Функция, меняющая столбцы местами
void swap_сol(int** nums, int m, int n, int col1, int col2) {
	for (int i = 0; i < m; i++) {
		swap(nums[i][col1], nums[i][col2]);
	}
}