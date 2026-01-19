#ifndef ARRAY_IO_H
#define ARRAY_IO_H

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// основные функции
int menu();
int** create_Matrix(int m, int n);
void output_file(int** nums, int m, int n);
void completion_keyboard(int** nums, int m, int n);
void completion_random(int** nums, int m, int n, int min, int max);
void completion_file(int** nums, int m, int n, const string& file);
void print_Matrix(int** nums, int m, int n);

// Функции для решения 2 задачи
bool All_neg(int** nums, int m, int n);
void swap_сol(int** nums, int m, int n, int col1, int col2);

#endif