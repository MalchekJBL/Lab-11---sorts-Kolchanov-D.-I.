#include <iostream>
#include "sortsmerge.h"
#include <ctime>

using namespace std;

void vivod(int* mass, int els) {
	for (int i = 0; i < els; i++) {
		cout << mass[i] << " ";
	}
	cout << endl;
}

int main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));

	int choose, choosesort, els;
	cout << "-= Меню сортировок =-" << endl;
	cout << ">> 1: Сортировка по возрастанию." << endl;
	cout << ">> 2: Сортировка по убыванию." << endl;
	cout << ">> 3: Выход." << endl << endl;
	cout << "❔Выберите действие: ";  cin >> choose;

	switch (choose) {
	case 1: {
		cout << "❔Введите количество элементов: "; cin >> els;
		int* mass = new int[els];
		for (int i = 0; i < els; i++) { mass[i] = rand(); }
		system("cls");

		cout << "Исходный массив из " << els << " элементов: "; vivod(mass, els); cout << endl;
		cout << "Меню сортировок. (по возрастанию)" << endl;
		cout << ">> 1: Сортировка простого выбора." << endl;
		cout << ">> 2: Сортировка вставками." << endl;
		cout << ">> 3: Сортировка обменом." << endl;
		cout << ">> 4: Сортировка Шелла." << endl;
		cout << ">> 5: Гномья сортировка." << endl;
		cout << ">> 6: Быстрая сортировка." << endl << endl;
		cout << "❔Выберите действие: ";  cin >> choosesort;

		switch (choosesort) {
		case 1: {
			riceSelSrt(mass, els);
			cout << "✅Отсортированный массив по возрастанию: "; vivod(mass, els);
			break;
		}
		case 2: {
			riceInsSrt(mass, els);
			cout << "✅Отсортированный массив по возрастанию: "; vivod(mass, els);
			break;
		}
		case 3: {
			riceBblSrt(mass, els);
			cout << "✅Отсортированный массив по возрастанию: "; vivod(mass, els);
			break;
		}
		case 4: {
			riceShlSrt(mass, els);
			cout << "✅Отсортированный массив по возрастанию: "; vivod(mass, els);
			break;
		}
		case 5: {
			riceGnmSrt(mass, els);
			cout << "✅Отсортированный массив по возрастанию: "; vivod(mass, els);
			break;
		}
		case 6: {
			riceQckSrt(mass, els);
			cout << "✅Отсортированный массив по возрастанию: "; vivod(mass, els);
			break;
		}
		};
		break;
	}
	case 2: {
		cout << "❔Введите количество элементов: "; cin >> els;
		int* mass = new int[els];
		for (int i = 0; i < els; i++) { mass[i] = rand(); }
		system("cls");

		cout << "Исходный массив из " << els << " элементов: "; vivod(mass, els); cout << endl;
		cout << "Меню сортировок. (по убыванию)" << endl;
		cout << ">> 1: Сортировка простого выбора." << endl;
		cout << ">> 2: Сортировка вставками." << endl;
		cout << ">> 3: Сортировка обменом." << endl;
		cout << ">> 4: Сортировка Шелла." << endl;
		cout << ">> 5: Гномья сортировка." << endl;
		cout << ">> 6: Быстрая сортировка." << endl;
		cout << "❔Выберите действие: ";  cin >> choosesort;

		switch (choosesort) {
		case 1: {
			fallSelSrt(mass, els);
			cout << "✅Отсортированный массив по убыванию: "; vivod(mass, els);
			break;
		}
		case 2: {
			fallInsSrt(mass, els);
			cout << "✅Отсортированный массив по убыванию: "; vivod(mass, els);
			break;
		}
		case 3: {
			fallBblSrt(mass, els);
			cout << "✅Отсортированный массив по убыванию: "; vivod(mass, els);
			break;
		}
		case 4: {
			fallShlSrt(mass, els);
			cout << "✅Отсортированный массив по убыванию: "; vivod(mass, els);
			break;
		}
		case 5: {
			fallGnmSrt(mass, els);
			cout << "✅Отсортированный массив по убыванию: "; vivod(mass, els);
			break;
		}
		case 6: {
			fallQckSrt(mass, els);
			cout << "✅Отсортированный массив по убыванию: "; vivod(mass, els);
			break;
		}
		};
		break;
	}
	default: system("PAUSE"); return 0;
	}
}