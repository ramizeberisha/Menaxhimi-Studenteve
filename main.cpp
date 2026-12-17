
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
 
// ========== BASHKEPUNETORI 1 (branch: shto) ==========
// Shkruaj funksionet poshte ketij komenti. Pastaj: Pull Request -> Merge
 
// ========== FUNDI 1 ==========
 
// ========== BASHKEPUNETORI 2 (branch: kerko) ==========
// Shkruaj funksionet poshte ketij komenti. Pastaj: Pull Request -> Merge
 
// ========== FUNDI 2 ==========
 
// ========== BASHKEPUNETORI 3 (branch: ndrysho) ==========
// Shkruaj funksionet poshte ketij komenti. Pastaj: Pull Request -> Merge
 
// ========== FUNDI 3 ==========
 
// ========== BASHKEPUNETORI 4 (branch: statistika) ==========
// Shkruaj funksionet poshte ketij komenti. Pastaj: Pull Request -> Merge
 
// ========== FUNDI 4 ==========
 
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
                // Bashkepunetori 1: zevendeso rreshtin poshte
                joGati(); // SHTO
                break;
            case SHFAQ:
                // Bashkepunetori 1: zevendeso rreshtin poshte
                joGati(); // SHFAQ
                break;
            case KERKO:
                // Bashkepunetori 2: zevendeso rreshtin poshte
                joGati(); // KERKO
                break;
            case NDRYSHO:
                // Bashkepunetori 3: zevendeso rreshtin poshte
                joGati(); // NDRYSHO
                break;
            case FSHIJ:
                // Bashkepunetori 3: zevendeso rreshtin poshte
                joGati(); // FSHIJ
                break;
            case STATISTIKA:
                // Bashkepunetori 4: zevendeso rreshtin poshte
                joGati(); // STATISTIKA
                break;
            case DIL:
                cout << "Mirupafshim!\n";
                break;
        }
    } while (zgjedhja != DIL);
 
    return 0;
}

