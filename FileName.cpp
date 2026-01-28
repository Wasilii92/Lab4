#include <iostream>
using namespace std;
int main() {
	srand(time(NULL));
	const int n = 10;
	int i;
	int mas[n]; //Инициализация массива
	for (i = 0; i < n; i++)
	{
		mas[i] = ((rand() % 100)); //Заполнение массива случайными числами
		cout << mas[i] << "\t"; //Вывод массива на экран
	}
	cout << endl;
	int min = mas[0];
	for (i = 0; i < n; i++)
	{
		if (mas[i] < min)
			min = mas[i]; //Поиск минимального значения
	}
	for (i = 0; i < n; i++) {
		if (mas[i] == min)
		{

			for (int j = i + 1; j < n; j++) {
				mas[j - 1] = mas[j];
			}
			cout << endl;

			for (i = 0; i < n; i++) {
				cout << mas[i] << "\t";
				//Удаление элементов массива совпадающих с его минимальным значением
			}
			cout << endl;

		}
	}
	int sum = 0;
	for (i = 0; i < n; i++)
	{
		sum += mas[i];
	}//Сумма элеметов массива
		int sred = sum / n;
		for (i = 0; i < 3; i++) {
			cout << sred << "\t"; //Среднее значение элементов массива
		}
			for (i = 3; i < n; i++){
				cout << mas[i] << "\t";//Замена первых трех элементов массива средним арифметическим
		}
			
	
}