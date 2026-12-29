#include <iostream>
#include <limits>
#include <string>
#include <vector>

using namespace std;

class Livre {
private:
    int code;
    string titre;
    string auteur;
    int annee;

public:
    Livre(int code, string titre, string auteur, int annee);

    int getCode() const { return code; }
    string getTitre() const { return titre; }
    string getAuteur() const { return auteur; }
    int getAnnee() const { return annee; }

    void setCode(int valeur) { code = valeur; }
    void setTitre(string valeur) { titre = valeur; }
    void setAuteur(string valeur) { auteur = valeur; }
    void setAnnee(int valeur) { annee = valeur; }

    void saisir();
    void afficher();

    bool comparer(const Livre& second);
};

class Abonne {
private:
    int identifiant;
    string nom;
    string prenom;
    string adresse;
    string telephone;

public:

    Abonne(int identifiant, string nom, string prenom, string adresse, string telephone);

    int getIdentifiant() const { return identifiant; }
    const string getNom() const { return nom; }
    const string getPrenom() const { return prenom; }
    const string getAdresse() const { return adresse; }
    const string getTelephone() const { return telephone; }

    void setIdentifiant(int valeur) { identifiant = valeur; }
    void setNom(const string valeur) { nom = valeur; }
    void setPrenom(const string valeur) { prenom = valeur; }
    void setAdresse(const string valeur) { adresse = valeur; }
    void setTelephone(const string valeur) { telephone = valeur; }

    void saisir();
    void afficher() const;

};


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

    string getCodeEmprunt() const { return codeEmprunt; }
    vector<Livre> getListeLivres() const { return listeLivres; }
    Abonne getAbonneConcerne() const { return abonneConcerne; }
    string getDateEmprunt() const { return dateEmprunt; }
    string getDateRetourPrevue() const { return dateRetourPrevue; }
    string getEtat() const { return etat; }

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

bool livreDejaEmprunte(vector<Emprunt> emprunts, Livre l);
bool empruntExiste(vector<Emprunt> emprunts, string codeEmprunt);
int dateEnJours(string date);
void ajouterEmprunt(vector<Emprunt>& emprunts, Emprunt nouvelEmprunt);
void modifierDatesEmprunt(vector<Emprunt>& emprunts, string codeEmprunt, string nouvelleDateEmprunt, string nouvelleDateRetour);
void supprimerEmprunt(vector<Emprunt>& emprunts, string codeEmprunt);
void afficherTousEmprunts(vector<Emprunt> emprunts);
vector<Emprunt> empruntsEnRetard(vector<Emprunt>& emprunts, string dateActuelle);
void afficherEmpruntsRetourAujourdhui(vector<Emprunt> emprunts, string dateAujourdhui);