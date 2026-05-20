#include <iostream>
#include <string>
using namespace std;

const int MAX = 100;

/* Définition de la structure Journaliste */
struct Journaliste {
    string id;
    string nom;
    string situation;
    string appreciation;   // travailleur, corrompu, sérieux...
    bool fauteGrave;
};

/* Fonction de saisie */
void saisir(Journaliste &j) {
    cout << "ID : ";
    cin >> j.id;
    cout << "Nom : ";
    cin >> j.nom;
    cout << "Situation matrimoniale : ";
    cin >> j.situation;
    cout << "Appréciation : ";
    cin >> j.appreciation;
    cout << "Faute grave ? (1=Oui / 0=Non) : ";
    cin >> j.fauteGrave;
}

/* Fonction d'affichage */
void afficher(Journaliste j) {
    cout << "ID : " << j.id << endl;
    cout << "Nom : " << j.nom << endl;
    cout << "Situation : " << j.situation << endl;
    cout << "Appréciation : " << j.appreciation << endl;
    cout << "Faute grave : " << (j.fauteGrave ? "Oui" : "Non") << endl;
    cout << "--------------------------" << endl;
}

/* Vérifier si un journaliste existe dans un tableau */
bool existe(Journaliste tab[], int n, string id) {
    for (int i = 0; i < n; i++) {
        if (tab[i].id == id)
            return true;
    }
    return false;
}

int main() {
    Journaliste tabJ1[MAX], tabJ2[MAX], tabJ3[MAX], tabJ4[MAX];
    int n1 = 0, n2 = 0, n3 = 0, n4 = 0;
    int choix;

    do {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Création de tabJ1" << endl;
        cout << "2. Création de tabJ2" << endl;
        cout << "3. Affichage de tabJ1" << endl;
        cout << "4. Affichage de tabJ2" << endl;
        cout << "5. Transférer vers tabJ3 (J1 non dans J2)" << endl;
        cout << "6. Transférer vers tabJ4 (travailleurs avec faute grave)" << endl;
        cout << "7. Affichage de tabJ3" << endl;
        cout << "8. Affichage de tabJ4" << endl;
        cout << "9. Quitter" << endl;
        cout << "Choix : ";
        cin >> choix;

        switch (choix) {

        case 1:
            cout << "Nombre de journalistes tabJ1 : ";
            cin >> n1;
            for (int i = 0; i < n1; i++) {
                cout << "\nJournaliste " << i + 1 << endl;
                saisir(tabJ1[i]);
            }
            break;

        case 2:
            cout << "Nombre de journalistes tabJ2 : ";
            cin >> n2;
            for (int i = 0; i < n2; i++) {
                cout << "\nJournaliste " << i + 1 << endl;
                saisir(tabJ2[i]);
            }
            break;

        case 3:
            cout << "\n--- Affichage tabJ1 ---" << endl;
            for (int i = 0; i < n1; i++)
                afficher(tabJ1[i]);
            break;

        case 4:
            cout << "\n--- Affichage tabJ2 ---" << endl;
            for (int i = 0; i < n2; i++)
                afficher(tabJ2[i]);
            break;

        case 5:
            n3 = 0;
            for (int i = 0; i < n1; i++) {
                if (!existe(tabJ2, n2, tabJ1[i].id)) {
                    tabJ3[n3++] = tabJ1[i];
                }
            }
            cout << "Transfert vers tabJ3 terminé." << endl;
            break;

        case 6:
            n4 = 0;
            for (int i = 0; i < n1; i++) {
                if (tabJ1[i].appreciation == "travailleur" && tabJ1[i].fauteGrave) {
                    tabJ4[n4++] = tabJ1[i];
                }
            }
            cout << "Transfert vers tabJ4 terminé." << endl;
            break;

        case 7:
            cout << "\n--- Affichage tabJ3 ---" << endl;
            for (int i = 0; i < n3; i++)
                afficher(tabJ3[i]);
            break;

        case 8:
            cout << "\n--- Affichage tabJ4 ---" << endl;
            for (int i = 0; i < n4; i++)
                afficher(tabJ4[i]);
            break;

        case 9:
            cout << "Fin du programme." << endl;
            break;

        default:
            cout << "Choix invalide !" << endl;
        }

    } while (choix != 9);

    return 0;
}

