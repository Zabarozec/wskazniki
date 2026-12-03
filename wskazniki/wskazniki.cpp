// wskazniki.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
#include <cstdlib.>
#include <ctime>
using namespace std;
void swap() {
	int a = 20, b = 10;
	int x;
	x = a;
	a = b;
	b = x;
	cout << a << " " << b;
}

void zad4() {
	int x;
	cout << "Podaj wielkosc tablicy " << endl;
	cin >> x;
    int* tab = new int[x];
	int* w1 = &x;

	int sr = 0;
	for (int i = 0; i < x; i++) {
		tab[i] = rand() % 25 + 1;
		sr += tab[i];
	}
	int* w2 = &tab[x];
	cout << "srednia arytmetyczna wynosi: " << sr / x << endl;
	}
void zad5() {
	int x;
	cout << "Podaj ile elementow maja miec tablice";
	cin >> x;
	int* tab1 = new int[x];
	int* tab2 = new int[x];
	cout << "tablica pierwsza: " << endl;
	for (int i = 0; i < x; i++) {
		tab1[i] = rand() % 35 + 1;
		cout << tab1[i] << endl;
	}
	cout << "Tablica druga: " << endl;
	for (int i = 0; i < x; i++) {
		tab2[i] = rand() % 35 + 1;
		cout << tab2[i] << endl;
	}
	for (int i = 0; i < x; i++) {
		int suma = 0;
		 suma = tab1[i] + tab2[i];
		 cout << "suma tablic 1 i 2 o indeksie " << i + 1 << " wynosi " << suma << endl;
		 int iloczyn = 0;
		 iloczyn = tab1[i] * tab2[i];
		 cout << "Iloczyn tatblic 1 i 2 o indeksie " << i + 1 << " wynosi " << iloczyn << endl;

	}
	int najm = 100, najw = 0;
	for (int i = 0; i < x; i++) {
		if (najm > tab1[i]) {
			najm = tab1[i];
		}
		if (najm > tab2[i]) {
			najm = tab2[i];
		}
		if (najw < tab2[i]) {
			najw = tab2[i];
		}
		if (najw < tab1[i]) {
			najw = tab1[i];
		}
	}
	cout << "Roznica miedzy najmniejszym elementem ktory wynosi " << najm << " a najwiekszym ktory wynosi: " << najw << " wynosi " << najw - najm << endl;
	delete[] tab1;
	delete[] tab2;
 }
void zadanie9statystki(int* max, int* min, double* sredniawazona, int tab1[2][2][2]) {
	

	double srednia = 0;
	int x = 0;
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 2; j++) {
			for (int k = 0; k < 2; k++) {
				srednia += tab1[i][j][k];
				x++;
			}

		}

	}
	 *min = tab1[0][0][0];
	 *max = 0;
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 2; j++) {
			for (int k = 0; k < 2; k++) {
				if (*min > tab1[i][j][k]) {
					*min = tab1[i][j][k];
				}
				if (*max < tab1[i][j][k]) {
					*max = tab1[i][j][k];
				}
			}

		}

	}
	*sredniawazona = srednia / x;

	
}
void zadanie9() {
	int tab1[2][2][2];
	cout << "Podaj wartosci tablicy trojwymiarowej: " << endl;
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 2; j++) {
			for (int k = 0; k < 2; k++) {
				cin >> tab1[i][j][k];

			}
			
		}

		
	}
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 2; j++) {
			for (int k = 0; k < 2; k++) {
				
				cout << tab1[i][j][k] << " ";
			}
			cout << " ";
		}
		cout << endl;
	}
	double sredniawazona;
	int max, min;
	zadanie9statystki(&max, &min, &sredniawazona, tab1);

	cout << "Srednia wazona wszystkich elementow tablicy wynosi: " << sredniawazona << endl;
	cout << "Najmniejszy element tablicy wynosi: " << min << endl;
	cout << "Najwiekszy element tablicy wynosi: " << max << endl;
}
void zadanie10statystyki(int*** tab, int* min, int* max, double* srednia, int x, int y, int z) {
	*max = 0;
	*min = tab[0][0][0];
	cout << "Podaj wartosci tablicy trojwymiarowej: " << endl;
	int suma = 0, l = 0;
	for (int i = 0; i < x; i++) {
		for (int j = 0; j < y; j++) {
			for (int k = 0; k < z; k++) {
				suma += tab[i][j][k];
				l++;
				if (*min > tab[i][j][k]) {
					*min = tab[i][j][k];
				}
				if (*max < tab[i][j][k]) {
					*max = tab[i][j][k];
				}
			}

		}


	}
	*srednia = suma / l;
}
void zad10() {
	int x, y, z;
	cout << "Podaj wymiary tablicy trojwymiarowej " << endl;
	cin >> x >> y >> z;

	int*** tab = new int** [x];
	for (int i = 0; i < x; i++) {
		int** ws1 = new int* [y];
		tab[i] = ws1;
		for (int j = 0; j < y; j++) {
			int* ws2 = new int[z];
			tab[i][j] = ws2;
		}
	}
	cout << "Podaj wartosci tablicy trojwymiarowej: " << endl;
	for (int i = 0; i < x; i++) {
		for (int j = 0; j < y; j++) {
			for (int k = 0; k < z; k++) {
				cin >> tab[i][j][k];

			}

		}


	}
	int min, max;
	double srednia;
	zadanie10statystyki(tab,&min, &max, &srednia, x, y, z);
	cout << "Srednia wazona wszystkich elementow tablicy wynosi: " << srednia << endl;
	cout << "Najmniejszy element tablicy wynosi: " << min << endl;
	cout << "Najwiekszy element tablicy wynosi: " << max << endl;
}
void zadanie11statystyki(int*** tab, int* min, int* max, double* srednia, int x, int y, int z) {
	*max = 0;
	*min = tab[0][0][0];
	cout << "Podaj wartosci tablicy trojwymiarowej: " << endl;
	int suma = 0, l = 0;
	for (int i = 0; i < x; i++) {
		for (int j = 0; j < y; j++) {
			for (int k = 0; k < z; k++) {
				suma += tab[i][j][k];
				l++;
				if (*min > tab[i][j][k]) {
					*min = tab[i][j][k];
				}
				if (*max < tab[i][j][k]) {
					*max = tab[i][j][k];
				}
			}

		}


	}
	*srednia = suma / l;
}
void zadanie11() {
	int x, y, z;
	cout << "Podaj wymiary tablicy trojwymiarowej " << endl;
	cin >> x >> y >> z;

	int*** tab = new int** [x];
	for (int i = 0; i < x; i++) {
		int** ws1 = new int* [y];
		tab[i] = ws1;
		for (int j = 0; j < y; j++) {
			int* ws2 = new int[z];
			tab[i][j] = ws2;
		}
	}
	
	for (int i = 0; i < x; i++) {
		
		for (int j = 0; j < y; j++) {
			for (int k = 0; k < z; k++) {
				tab[i][j][k] = rand() % 217 - 2;
				cout << tab[i][j][k] << " ";
			}
			cout << " ";
		}
		cout << endl;
	}
	int min, max;
	double srednia;
	zadanie11statystyki(tab, &min, &max, &srednia, x, y, z);
	cout << "Srednia wazona wszystkich elementow tablicy wynosi: " << srednia << endl;
	cout << "Najmniejszy element tablicy wynosi: " << min << endl;
	cout << "Najwiekszy element tablicy wynosi: " << max << endl;
}

int main()
{ //zad1
	/*
	const int size = 3;
	int tab[size];
	int* ptr[size];
	for (int i = 0; i < 3; i++) {
		tab[i] = i * 4;
		
	}
	for (int i = 0; i < 3;i++) {
		ptr[i] = &tab[i];
	
	}
	for (int i = 0; i < 3;i++) {
		cout << "Indeks: " << i << " wartosc: " << *ptr[i] << endl;
	}
	*/
	//zad2
	/*const int size = 3;
	int tab[size];
	int* p;
	int x;
	for (int i = 0; i < 3; i++) {
		cout << "Podaj liczbe " << endl;
		cin >> x;
		tab[i] = x;
	}
	p = &tab[0];
	for (int i = 0; i < 3; i++) {
		cout << "Adres: " << p << " Wartosc: " << *p << endl;
		p++;
	}
	*/
	//zad3
	//swap();
	/*int a = 10, b = 20;
	int* ptr = &a;
	a = b;
	
	cout << a << " " << *ptr; */
	//zad1 
	/*int a;
	int* p = &a;
	cout << "Podaj liczbe " << endl;
	cin >> a;
	cout << *p; */
	//zad2
	/*
	int tab[10];
	for (int i = 0; i < 10; i++) {
		tab[i] = i * 2;
		cout << tab[i] << endl;
	}
	int* wsk;
	wsk = &tab[7];
	*wsk = 77;
	for (int i = 0; i < 10; i++) {
		cout << tab[i] << endl;
	}
	*/
	//zad2.1?
	/*
	int tab[10];
	int* wsk;
	wsk = &tab[0];
	for (int i = 0; i < 10; i++) {
		*wsk = 9;
		cout << tab[i] << endl;
		
		wsk++;
		
		
	}
	
	//zad3
	int x;
	cout << "Podaj wielkosc tablicy " << endl;
	cin >> x;
	float* tab = new float[x];
	for (int i = 0; i < x; i++) {
		tab[i] = i;
		cout << tab[i] << endl;

	}

	float* wsk = &tab[x - 1];
	while (1) {
		cout << "Wartosc wskaznika: " << *wsk << endl;
		wsk--;
		if (*wsk == tab[0]) {
			break;
		}
	}
	*/
	//zad4
	srand(time(NULL));
	//zad4();
	//zad5();
	//zad6
	/*int x;
	cout << "Podaj z ilu elementow maja sie skladac tablice dwuwymiarowe kwadratowe " << endl;
	cin >> x;
	int** tab1 = new int* [x];
	for (int i = 0; i < x; i++) {
		int* tmp = new int[x];
		tab1[i] = tmp;
	}
	for (int i = 0; i < x; i++) {
		for (int j = 0; j < x; j++) {
			tab1[i][j] = i + j;
			cout << tab1[i][j] << " ";
		}
		cout << endl;
	}
	int** tab2 = new int* [x];
	for (int i = 0; i < x; i++) {
		int* tmt = new int[x];
		tab2[i] = tmt;
	}
	for (int i = 0; i < x; i++) {
		for (int j = 0; j < x; j++) {
			tab2[i][j] = i - j;
			cout << tab2[i][j] << " ";
		}
		cout << endl;
	}
	for (int i = 0; i < x; i++) {
		for (int j = 0; j < x; j++) {
			cout << "suma tablic o indeksach " << i + 1 << " " << j + 1 << " wynosi " << tab1[i][j] + tab2[i][j] << endl;
		}
	} */
	//zad7
	/*int x;
	cout << "Podaj wymiary tablicy kwadratowej: ";
	cin >> x;
	int** tab1 = new int* [x];
	for (int i = 0; i < x; i++) {
		int* ws1 = new int[x];
		tab1[i] = ws1;
	}
	int** tab2 = new int* [x];
	for (int i = 0; i < x; i++) {
		int* ws2 = new int[x];
		tab2[i] = ws2;
	}

	for (int i = 0; i < x; i++) {
		for (int j = 0; j < x; j++) {
			tab1[i][j] = (2 * i) + j;
			cout << tab1[i][j] << " ";
		}
		cout << endl;
	}

	for (int i = 0; i < x; i++) {
		for (int j = 0; j < x; j++) {
			tab2[i][j] = i + (2 * j);
			cout << tab2[i][j] << " ";
		}
		cout << endl;
	}
	for (int i = 0; i < x; i++) {
		for (int j = 0; j < x; j++) {
			cout << "Iloczyn tablic 1 i 2 o indeksie: " << i + 1 << " " << j + 1 << " wynosi " << tab1[i][j] * tab2[i][j] << endl;
		}

	} 
	int x, y;
	cout << "Podaj ile rzedow ma miec tablica " << endl;
	cin >> x;
	int** tab1 = new int* [x];
	cout << "Podaj ile ma miec kolumn" << endl;
	cin >> y;
	for (int i = 0; i < x; i++) {
		int* ws1 = new int[y];
		tab1[i] = ws1;
	}
	for (int i = 0; i < x; i++) {
		for (int j = 0; j < y; j++) {
			cout << "Podaj wartosc elementu tablicy o indeksie " << i + 1 << " "<<j + 1 << endl;
			cin >> tab1[i][j];
		}
	}
	int** tab2 = new int* [y];
	for (int i = 0; i < y; i++) {
		int* ws2 = new int[x]; 
		tab2[i] = ws2;
	}

	for (int i = 0; i < y; i++) {
		for (int j = 0; j < x;j++) {
			tab2[i][j] = tab1[j][i];
		}
	}
	cout << "Tablica 1: " << endl;
	for (int i = 0; i < x; i++) {
		for (int j = 0; j < y; j++) {
			cout << tab1[i][j] << " ";
		}
		cout << endl;
	}
	cout << "Tablica transponowana: " << endl;
	for (int i = 0; i < y; i++) {
		for (int j = 0; j < x; j++) {
			cout << tab2[i][j] << " ";
		}
		cout << endl;
	}
	*/
//zadanie9();
//zad10();

zadanie11();



}

// Uruchomienie programu: Ctrl + F5 lub menu Debugowanie > Uruchom bez debugowania
// Debugowanie programu: F5 lub menu Debugowanie > Rozpocznij debugowanie

// Porady dotyczące rozpoczynania pracy:
//   1. Użyj okna Eksploratora rozwiązań, aby dodać pliki i zarządzać nimi
//   2. Użyj okna programu Team Explorer, aby nawiązać połączenie z kontrolą źródła
//   3. Użyj okna Dane wyjściowe, aby sprawdzić dane wyjściowe kompilacji i inne komunikaty
//   4. Użyj okna Lista błędów, aby zobaczyć błędy
//   5. Wybierz pozycję Projekt > Dodaj nowy element, aby utworzyć nowe pliki kodu, lub wybierz pozycję Projekt > Dodaj istniejący element, aby dodać istniejące pliku kodu do projektu
//   6. Aby w przyszłości ponownie otworzyć ten projekt, przejdź do pozycji Plik > Otwórz > Projekt i wybierz plik sln
