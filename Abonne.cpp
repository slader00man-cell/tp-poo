#include "Abonne.h"

#include <iostream>
#include <limits>

Abonne::Abonne(int identifiant, string nom, string prenom, string adresse, string telephone)
    : identifiant(identifiant), nom(nom), prenom(prenom), adresse(adresse), telephone(telephone)
{}

void Abonne::saisir()
{
    cout << "  --- Nouveau abonne ---\n";
    do{
        cout << "entrer un identifiant :";
        cin >> identifiant;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }while( identifiant <= 0);

    do{
        cout << "nom : ";
        cin >> nom;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }while (nom.empty());

    do{
        cout << "Prenom : ";
        cin >> prenom;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }while (prenom.empty());

    do{
        cout << "L'adresse :";
        cin >> adresse;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }while(adresse.empty());

    do{
        cout << "Le numero de telephone :";
        cin >> telephone;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }while(telephone.empty());
}

void Abonne::afficher()
{
    cout << " [" << identifiant << "] " << nom << " " << prenom << endl;
    cout << "Adresse : " << adresse << endl;
    cout << "Telephone : " << telephone << endl;
}
