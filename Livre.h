#pragma once

#include <string>

using namespace std;

class Livre {
private:
    int code;
    string titre;
    string auteur;
    int annee;

public:
    Livre(int code, string titre, string auteur, int annee);

    int getCode() { return code; }
    string getTitre() { return titre; }
    string getAuteur() { return auteur; }
    int getAnnee() { return annee; }

    void setCode(int valeur) { code = valeur; }
    void setTitre(string valeur) { titre = valeur; }
    void setAuteur(string valeur) { auteur = valeur; }
    void setAnnee(int valeur) { annee = valeur; }

    void saisir();
    void afficher();

    bool comparer(Livre& second);
};
