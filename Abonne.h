#pragma once

#include <string>

using namespace std;

class Abonne {
private:
    int identifiant;
    string nom;
    string prenom;
    string adresse;
    string telephone;

public:
    Abonne(int identifiant, string nom, string prenom, string adresse, string telephone);

    int getIdentifiant() { return identifiant; }
    string getNom() { return nom; }
    string getPrenom() { return prenom; }
    string getAdresse() { return adresse; }
    string getTelephone() { return telephone; }

    void setIdentifiant(int valeur) { identifiant = valeur; }
    void setNom(string valeur) { nom = valeur; }
    void setPrenom(string valeur) { prenom = valeur; }
    void setAdresse(string valeur) { adresse = valeur; }
    void setTelephone(string valeur) { telephone = valeur; }

    void saisir();
    void afficher();
};
