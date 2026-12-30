#pragma once

#include <string>
#include <vector>

#include "Abonne.h"
#include "Livre.h"

using namespace std;

class Emprunt {
private:
    string codeEmprunt;
    vector<Livre> listeLivres;
    Abonne abonneConcerne;
    string dateEmprunt;
    string dateRetourPrevue;
    string etat;

public:
    Emprunt(string codeEmprunt, vector<Livre> listeLivres, Abonne abonneConcerne, string dateEmprunt, string dateRetourPrevue, string etat);

    string getCodeEmprunt() { return codeEmprunt; }
    vector<Livre> getListeLivres() { return listeLivres; }
    Abonne getAbonneConcerne() { return abonneConcerne; }
    string getDateEmprunt() { return dateEmprunt; }
    string getDateRetourPrevue() { return dateRetourPrevue; }
    string getEtat() { return etat; }

    void setCodeEmprunt(string valeur) { codeEmprunt = valeur; }
    void setListeLivres(vector<Livre> valeur) { listeLivres = valeur; }
    void setAbonneConcerne(Abonne valeur) { abonneConcerne = valeur; }
    void setDateEmprunt(string valeur) { dateEmprunt = valeur; }
    void setDateRetourPrevue(string valeur) { dateRetourPrevue = valeur; }
    void setEtat(string valeur) { etat = valeur; }

    bool estDejaEmprunte(Livre l);
    void ajouterLivre(Livre l);
    void supprimerLivre(Livre l);
    void changerEtat(string nouvelEtat);
    void afficher();
    int calculerDuree();
};
