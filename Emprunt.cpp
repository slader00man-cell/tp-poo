#include "Emprunt.h"

#include <iostream>

Emprunt::Emprunt(string codeEmprunt, vector<Livre> listeLivres, Abonne abonneConcerne, string dateEmprunt, string dateRetourPrevue, string etat)
    : codeEmprunt(codeEmprunt), listeLivres(listeLivres), abonneConcerne(abonneConcerne), dateEmprunt(dateEmprunt), dateRetourPrevue(dateRetourPrevue), etat(etat) {
}

bool Emprunt::estDejaEmprunte(Livre l) {
    if (etat == "retourne") {
        return false;
    }
    for (int i = 0; i < listeLivres.size(); i++) {
        if (listeLivres[i].comparer(l)) {
            return true;
        }
    }
    return false;
}

void Emprunt::ajouterLivre(Livre l) {
    for (int i = 0; i < listeLivres.size(); i++) {
        if (listeLivres[i].comparer(l)) {
            cout << "Le livre existe deja dans cet emprunt." << endl;
            return;
        }
    }
    listeLivres.push_back(l);
    cout << "Livre ajoute avec succes." << endl;
}

void Emprunt::supprimerLivre(Livre l) {
    for (int i = 0; i < listeLivres.size(); i++) {
        if (listeLivres[i].comparer(l)) {
            listeLivres.erase(listeLivres.begin() + i);
            cout << "Livre supprime avec succes." << endl;
            return;
        }
    }
    cout << "Livre introuvable dans cet emprunt." << endl;
}

void Emprunt::changerEtat(string nouvelEtat) {
    setEtat(nouvelEtat);
    cout << "Etat modifie avec succes." << endl;
}

void Emprunt::afficher() {
    cout << "Code Emprunt :" << codeEmprunt << endl;
    cout << "Date Emprunt :" << dateEmprunt << endl;
    cout << "Date Retour Prevue :" << dateRetourPrevue << endl;
    cout << "Etat :" << etat << endl;
    cout << "Abonne concerne :";
    abonneConcerne.afficher();
    cout << "Liste des livres empruntes :" << endl;
    for (int i = 0; i < listeLivres.size(); i++) {
        listeLivres[i].afficher();
    }
}

int Emprunt::calculerDuree() {
    int j1 = stoi(dateEmprunt.substr(0, 2));
    int m1 = stoi(dateEmprunt.substr(3, 2));
    int a1 = stoi(dateEmprunt.substr(6, 4));

    int j2 = stoi(dateRetourPrevue.substr(0, 2));
    int m2 = stoi(dateRetourPrevue.substr(3, 2));
    int a2 = stoi(dateRetourPrevue.substr(6, 4));

    int totalJours1 = a1 * 365 + m1 * 30 + j1;
    int totalJours2 = a2 * 365 + m2 * 30 + j2;

    return totalJours2 - totalJours1;
}
