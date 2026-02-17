// LV12_Ugnježđivanje petlji.cpp : This file contains the 'main' function. Program execution begins and ends there.
// Autor: Noa Crnoja 1.G

#include <iostream>
using namespace std;
void Ispis();
void Visekratnici();
void Polje();
void JedinicnaMatrica();
void KoncentricniKvadrat();

int main()
{
    KoncentricniKvadrat();
}

void Ispis()
{
    int pocetnaGodina, brojGodina;

    cout << "Unesi pocetnu godinu: ";
    cin >> pocetnaGodina;

    cout << "Unesi broj godina: ";
    cin >> brojGodina;

    for (int g = 0; g < brojGodina; g++) {
        cout << pocetnaGodina + g << ". godina" << endl;

        for (int m = 1; m <= 12; m++) {
            cout << m << ". mjesec" << endl;
        }
    }
}

void Visekratnici()
{
    int a, b, c;

    cout << "Unesi tri broja: ";
    cin >> a >> b >> c;

    cout << "Visekratnici broja " << a << " su: ";
    for (int i = 1; i <= 6; i++)
        cout << a * i << " ";
    cout << endl;

    cout << "Visekratnici broja " << b << " su: ";
    for (int i = 1; i <= 6; i++)
        cout << b * i << " ";
    cout << endl;

    cout << "Visekratnici broja " << c << " su: ";
    for (int i = 1; i <= 6; i++)
        cout << c * i << " ";
    cout << endl;

}

void Polje()
{
    int x1, y1, x2, y2, x3, y3;

    cout << "Unesi koordinate 3 granate (x y):" << endl;
    cin >> x1 >> y1;
    cin >> x2 >> y2;
    cin >> x3 >> y3;

    for (int i = 1; i <= 15; i++) {
        for (int j = 1; j <= 15; j++) {

            if ((i == x1 && j == y1) ||
                (i == x2 && j == y2) ||
                (i == x3 && j == y3))
                cout << "* ";
            else
                cout << ". ";
        }
        cout << endl;
    }
}

void JedinicnaMatrica()
{
    int n;

    cout << "Unesi velicinu matrice (2-20): ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {

            if (i == j)
                cout << "1 ";
            else
                cout << "0 ";
        }
        cout << endl;
    }
}

void KoncentricniKvadrat()
{
    int n;

    do {
        cout << "Unesi neparan broj (n >= 3): ";
        cin >> n;
    } while (n < 3 || n % 2 == 0);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {

            int sloj = i;
            if (j < sloj) sloj = j;
            if (n - 1 - i < sloj) sloj = n - 1 - i;
            if (n - 1 - j < sloj) sloj = n - 1 - j;

            if (sloj % 2 == 0)
                cout << "o ";
            else
                cout << "x ";
        }
        cout << endl;
    }
}
