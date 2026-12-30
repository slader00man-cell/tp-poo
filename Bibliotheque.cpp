#include "Bibliotheque.h"

#include <iostream>

Bibliotheque::Bibliotheque(vector<Emprunt> emprunts)
    : emprunts(emprunts)
{}

bool Bibliotheque::livreDejaEmprunte(Livre l) {
    for (int i = 0; i < emprunts.size(); i++) {
        if (emprunts[i].estDejaEmprunte(l)) {
            return true;
        }
    }
    return false;
}

bool Bibliotheque::empruntExiste(string codeEmprunt) {
    for (int i = 0; i < emprunts.size(); i++) {
        if (emprunts[i].getCodeEmprunt() == codeEmprunt) {
            return true;
        }
    }
    return false;
}

int Bibliotheque::dateEnJours(string date) {
    int j = stoi(date.substr(0, 2));
    int m = stoi(date.substr(3, 2));
    int a = stoi(date.substr(6, 4));
    return a * 365 + m * 30 + j;
}

void Bibliotheque::ajouterEmprunt(Emprunt nouvelEmprunt) {
    if (empruntExiste(nouvelEmprunt.getCodeEmprunt())) {
        cout << "Cet emprunt existe deja." << endl;
        return;
    }

    int debutNouveau = dateEnJours(nouvelEmprunt.getDateEmprunt());
    int finNouveau = dateEnJours(nouvelEmprunt.getDateRetourPrevue());

    vector<Livre> nouveauxLivres = nouvelEmprunt.getListeLivres();

    for (int i = 0; i < emprunts.size(); i++)
    {
        if (emprunts[i].getEtat() != "retourne")
        {
            int debutExistant = dateEnJours(emprunts[i].getDateEmprunt());
            int finExistant = dateEnJours(emprunts[i].getDateRetourPrevue());

            if (debutNouveau <= finExistant && finNouveau >= debutExistant)
            {
                for (int j = 0; j < nouveauxLivres.size(); j++)
                {
                    if (emprunts[i].estDejaEmprunte(nouveauxLivres[j]))
                    {
                        cout << "Impossible d'ajouter : le livre " << nouveauxLivres[j].getTitre() << " est deja emprunte a cette periode." << endl;
                        return;
                    }
                }
            }
        }
    }

    emprunts.push_back(nouvelEmprunt);
    cout << "Emprunt ajoute avec succes." << endl;
}

void Bibliotheque::modifierDatesEmprunt(string codeEmprunt, string nouvelleDateEmprunt, string nouvelleDateRetour) {
    int index = -1;
    for (int i = 0; i < emprunts.size(); i++) {
        if (emprunts[i].getCodeEmprunt() == codeEmprunt) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        cout << "Emprunt introuvable." << endl;
        return;
    }

    int debutNouveau = dateEnJours(nouvelleDateEmprunt);
    int finNouveau = dateEnJours(nouvelleDateRetour);

    vector<Livre> livresEmprunt = emprunts[index].getListeLivres();

    for (int i = 0; i < emprunts.size(); i++) {
        if (i != index && emprunts[i].getEtat() != "retourne") {
            int debutExistant = dateEnJours(emprunts[i].getDateEmprunt());
            int finExistant = dateEnJours(emprunts[i].getDateRetourPrevue());

            if (debutNouveau <= finExistant && finNouveau >= debutExistant) {
                for (int j = 0; j < livresEmprunt.size(); j++) {
                    if (emprunts[i].estDejaEmprunte(livresEmprunt[j])) {
                        cout << "Impossible de modifier : le livre " << livresEmprunt[j].getTitre() << " est deja emprunte sur cette periode." << endl;
                        return;
                    }
                }
            }
        }
    }

    emprunts[index].setDateEmprunt(nouvelleDateEmprunt);
    emprunts[index].setDateRetourPrevue(nouvelleDateRetour);
    cout << "Dates modifiees avec succes." << endl;
}

void Bibliotheque::supprimerEmprunt(string codeEmprunt) {
    for (int i = 0; i < emprunts.size(); i++) {
        if (emprunts[i].getCodeEmprunt() == codeEmprunt) {
            emprunts.erase(emprunts.begin() + i);
            cout << "Emprunt supprime avec succes." << endl;
            return;
        }
    }
    cout << "Emprunt introuvable." << endl;
}

void Bibliotheque::afficherTousEmprunts() {
    if (emprunts.empty()) {
        cout << "Aucun emprunt a afficher." << endl;
        return;
    }
    for (int i = 0; i < emprunts.size(); i++) {
        emprunts[i].afficher();
        cout << "Duree de l'emprunt : " << emprunts[i].calculerDuree() << " jours\n" << endl;
    }
}

vector<Emprunt> Bibliotheque::empruntsEnRetard(string dateActuelle) {
    int joursActuels = dateEnJours(dateActuelle);
    for (int i = 0; i < emprunts.size(); i++) {
        if (emprunts[i].getEtat() != "retourne" || dateEnJours(emprunts[i].getDateRetourPrevue()) < joursActuels) {
            emprunts[i].changerEtat("en retard");
        }
    }
    vector<Emprunt> retards;
    for (int i = 0; i < emprunts.size(); i++) {
        if (emprunts[i].getEtat() == "en retard") {
            retards.push_back(emprunts[i]);
        }
    }
    return retards;
}

void Bibliotheque::afficherEmpruntsRetourAujourdhui(string dateAujourdhui) {
    int j = 0;
    for (int i = 0; i < emprunts.size(); i++) {
        if (emprunts[i].getDateRetourPrevue() == dateAujourdhui || emprunts[i].getEtat() != "retourne") {
            emprunts[i].afficher();
            j = 1;
        }
    }
    if (j == 0) {
        cout << "Aucun emprunt a retourner aujourd'hui." << endl;
    }
}