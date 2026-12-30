#pragma once

#include <string>
#include <vector>

#include "Emprunt.h"

using namespace std;

class Bibliotheque {
private:
    vector<Emprunt> emprunts;

public:
    Bibliotheque(vector<Emprunt> emprunts);

    vector<Emprunt> getEmprunts() { return emprunts; }
    void setEmprunts(vector<Emprunt> valeur) { emprunts = valeur; }

    bool livreDejaEmprunte(Livre l);
    bool empruntExiste(string codeEmprunt);
    static int dateEnJours(string date);
    void ajouterEmprunt(Emprunt nouvelEmprunt);
    void modifierDatesEmprunt(string codeEmprunt, string nouvelleDateEmprunt, string nouvelleDateRetour);
    void supprimerEmprunt(string codeEmprunt);
    void afficherTousEmprunts();
    vector<Emprunt> empruntsEnRetard(string dateActuelle);
    void afficherEmpruntsRetourAujourdhui(string dateAujourdhui);
};
