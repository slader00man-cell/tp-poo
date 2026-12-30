#include "Livre.h"

#include <iostream>
#include <limits>

Livre::Livre(int code, string titre, string auteur, int annee)
    : code(code), titre(titre), auteur(auteur), annee(annee)
{}

void Livre::saisir()
{
    cout << "  --- Nouveau livre ---\n";
    do{
        cout << "entrer un code :";
        cin >> code;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }while(code <= 0);

    do{
        cout << "Titre : ";
        cin >> titre;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }while (titre.empty());

    do{
        cout << "Auteur : ";
        cin >> auteur;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }while (auteur.empty());

    do{
        cout << "L'annee de publication :";
        cin >> annee;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }while(annee <= 0 || annee>2027);
}

void Livre::afficher()
{
    cout << "Livre [" << code << "] : " << titre << " - " << auteur << " (" << annee << ")\n";
}

bool Livre::comparer(Livre& second)
{
    return this->code == second.code;
}
