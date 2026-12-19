
#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;
 
const int MAX = 100;
 
enum Drejtimi { INFORMATIKE = 1, EKONOMI, JURIDIK };
enum Menu { DIL, SHTO, SHFAQ, KERKO, NDRYSHO, FSHIJ, STATISTIKA };
 
struct Studenti {
    int id;
    string emri;
    Drejtimi drejtimi;
    int nota;
};
 
// ---------- Funksionet ndihmese ----------
int lexoNumer(string mesazhi, int min, int max) {
    int numri;
    while (true) {
        cout << mesazhi;
        if (cin >> numri && numri >= min && numri <= max) return numri;
        if (cin.eof()) exit(0);
        cout << "Vlere e gabuar, provo perseri.\n";
        cin.clear();
        cin.ignore(1000, '\n');
    }
}
 
int gjejIndeksin(Studenti lista[], int n, int id) {
    for (int i = 0; i < n; i++) {
        if (lista[i].id == id) return i;
    }
    return -1;
}
 
string emriDrejtimit(Drejtimi d) {
    if (d == INFORMATIKE) return "Informatike";
    if (d == EKONOMI) return "Ekonomi";
    return "Juridik";
}
 
void joGati() {
    cout << "Ky funksion ende nuk eshte shtuar.\n";
}
 
void shtoStudent(Studenti lista[], int& n) {
    if (n == MAX) {
        cout << "Lista eshte plot.\n";
        return;
    }
    Studenti s;
    s.id = lexoNumer("ID: ", 1, 999999);
    if (gjejIndeksin(lista, n, s.id) != -1) {
        cout << "Kjo ID ekziston.\n";
        return;
    }
    cout << "Emri: ";
    getline(cin >> ws, s.emri);
    s.drejtimi = (Drejtimi)lexoNumer("Drejtimi (1-Inf, 2-Eko, 3-Jur): ", 1, 3);
    s.nota = lexoNumer("Nota (5-10): ", 5, 10);
    lista[n] = s;
    n++;
}

void shfaqStudentet(Studenti lista[], int n) {
    if (n == 0) cout << "Nuk ka studente.\n";
    for (int i = 0; i < n; i++) {
        cout << lista[i].id << " | " << lista[i].emri << " | "
             << emriDrejtimit(lista[i].drejtimi) << " | " << lista[i].nota << "\n";
    }
}
 
void kerkoStudent(Studenti lista[], int n) {
    int i = gjejIndeksin(lista, n, lexoNumer("ID: ", 1, 999999));
    if (i == -1) {
        cout << "Studenti nuk u gjet.\n";
        return;
    }
    cout << lista[i].emri << " | " << emriDrejtimit(lista[i].drejtimi)
         << " | " << lista[i].nota << "\n";
}
 
void ndryshoNoten(Studenti lista[], int n) {
    int i = gjejIndeksin(lista, n, lexoNumer("ID: ", 1, 999999));
    if (i == -1) {
        cout << "Studenti nuk u gjet.\n";
        return;
    }
    lista[i].nota = lexoNumer("Nota e re (5-10): ", 5, 10);
}

void fshijStudent(Studenti lista[], int& n) {
    int i = gjejIndeksin(lista, n, lexoNumer("ID: ", 1, 999999));
    if (i == -1) {
        cout << "Studenti nuk u gjet.\n";
        return;
    }
    for (int j = i; j < n - 1; j++) {
        lista[j] = lista[j + 1];
    }
    n--;
}
 
void shfaqStatistikat(Studenti lista[], int n) {
    if (n == 0) {
        cout << "Nuk ka studente.\n";
        return;
    }
    double shuma = 0;
    int max = 0;
    for (int i = 0; i < n; i++) {
        shuma += lista[i].nota;
        if (lista[i].nota > lista[max].nota) max = i;
    }
    cout << "Nota mesatare: " << shuma / n << "\n";
    cout << "Me i miri: " << lista[max].emri << "\n";
}
 
int main() {
    Studenti lista[MAX];
    int n = 0;
    int zgjedhja;
 
    do {
        cout << "\n=== MENAXHIMI I STUDENTEVE ===\n"
             << "1. Shto student\n2. Shfaq studentet\n3. Kerko student\n"
             << "4. Ndrysho noten\n5. Fshij student\n6. Statistikat\n0. Dil\n";
        zgjedhja = lexoNumer("Zgjedhja: ", DIL, STATISTIKA);
 
        switch (zgjedhja) {
            case SHTO:
                shtoStudent(lista, n);
                break;
            case SHFAQ:
                shfaqStudentet(lista, n);
                break;
            case KERKO:
                kerkoStudent(lista, n);  
                break;
            case NDRYSHO:
                ndryshoNoten(lista, n);
                break;
            case FSHIJ:
                fshijStudent(lista, n);
                break;
            case STATISTIKA:
               shfaqStatistikat(lista, n);
                break;
            case DIL:
                cout << "Mirupafshim!\n";
                break;
        }
    } while (zgjedhja != DIL);
 
    return 0;
}

