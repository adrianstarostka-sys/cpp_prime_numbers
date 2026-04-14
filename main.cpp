#include <iostream>
#include <cmath>
#include <chrono>

using namespace std;

bool Zadanie1(unsigned long long liczba,int &gorny,int &dolny) {
    bool flag = true;
    for (int i =2;i < liczba;i++) {
        if (liczba % i == 0) {
            flag = false;
            dolny = i;
            break;
        }
    }
    if (!flag) {
        gorny = liczba/dolny;
    }
    else {
        gorny = liczba;
        dolny = 1;
    }
    return flag;
}
bool Zadanie3(unsigned long long liczba, int &gorny,int &dolny) {
    const unsigned long long pierwiastek = sqrt(liczba);
    bool flag = true;
    for (unsigned long long i= 2;i < pierwiastek;i++) {
        if (liczba % i == 0) {
            flag = false;
            dolny = i;
            break;
        }
    }
    if (!flag) {
        gorny = liczba/dolny;
    }
    else {
        gorny = liczba;
        dolny = 1;
    }
    return flag;
}
bool Zadanie4(unsigned long long liczba, int &gorny,int &dolny) {
    const unsigned long long pierwiastek = sqrt(liczba);
    bool flag = true;
    if (liczba % 2 == 0) {
        flag = false;
        dolny = 2;
        gorny = liczba / 2;
    }
    else if (liczba % 3 == 0) {
        flag = false;
        dolny = 3;
        gorny = liczba / 3;
    }
    else if (liczba % 5 == 0) {
        flag = false;
        dolny = 5;
        gorny = liczba / 5;
    }
    else {
        for (int i =7;i < pierwiastek;i+=10) {
            if (liczba % i == 0) {
                dolny = i;
                flag = false;
                break;
            }
            if (liczba % (i + 2) == 0) {
                dolny = i + 2;
                flag = false;
                break;
            }
            if (liczba % (i + 4) == 0) {
                dolny = i + 4;
                flag = false;
                break;
            }
            if (liczba % (i + 6) == 0) {
                dolny = i + 6;
                flag = false;
                break;
            }
        }

    }
    if (!flag) {
        gorny = liczba / dolny;
    }
    else {
        gorny = liczba;
        dolny = 1;
    }
    return flag;
}
bool czy_pierwsza(unsigned long long liczba) {
    const unsigned long long pierwiastek = sqrt(liczba);
    bool flag = true;
    if (liczba % 2 == 0) {
        flag = false;
    }
    else if (liczba % 3 == 0) {
        flag = false;
    }
    else if (liczba % 5 == 0) {
        flag = false;
    }
    else {
        for (int i =7;i < pierwiastek;i+=10) {
            if (liczba % i == 0) {
                flag = false;
                break;
            }
            if (liczba % (i + 2) == 0) {
                flag = false;
                break;
            }
            if (liczba % (i + 4) == 0) {
                flag = false;
                break;
            }
            if (liczba % (i + 6) == 0) {
                flag = false;
                break;
            }
        }

    }
    return flag;
}
void dodaj_do_vectora(unsigned long long liczba, vector<unsigned long long> &vec) {
    vec.push_back(2);
    vec.push_back(3);
    vec.push_back(5);
    for (unsigned long long i =3;i <= liczba;i+=2) {
        if (czy_pierwsza(i)) {
            vec.push_back(i);
        }
    }
    for (int i = 1; i< vec.size(); i++) {
        cout << i << ". "<<vec[i] << " "<<endl;
    }
    cout << "Znaleziono " << vec.size() << " liczb pierwszych w zakresie"<<endl;

}
void sito_eratostenesa(unsigned long long szukana) {
    bool flag = true;
    unsigned long long pierwiastek = sqrt(szukana);
    vector<unsigned long long> vec;
    dodaj_do_vectora(szukana, vec);
    int i=0;
    while (vec.at(i) < pierwiastek) {
        if (szukana % vec.at(i) == 0) {
            flag = false;

        }
        i++;
    }
    if (flag) {
        vec.push_back(szukana);
    }


}

int main() {

    chrono::steady_clock Time;
    chrono::time_point< std::chrono::steady_clock > time_start, time_stop;
    chrono::duration< double, milli > delta_msec;
    time_start = chrono::steady_clock::now();



    time_stop = chrono::steady_clock::now();
    delta_msec = time_stop - time_start;
    cout << "Czas trwania[ ms ]: " << delta_msec.count() << "\n";

    return 0;
}