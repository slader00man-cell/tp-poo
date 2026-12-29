#include "dev.h"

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
    cout << "  Livre [" << code << "] :" << titre << " - " << auteur << " (" << annee << ")\n";
}

bool Livre::comparer(const Livre& second)
{
    return this->code == second.code;
}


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

void Abonne::afficher() const
{
    cout << " Abonne [" << identifiant << "] " << nom << " " << prenom << endl;
    cout << " Adresse : " << adresse << endl;
    cout << " Telephone : " << telephone << endl;
}

Emprunt::Emprunt(string codeEmprunt, vector<Livre> listeLivres, Abonne abonneConcerne, string dateEmprunt, string dateRetourPrevue, string etat) 
    : codeEmprunt(codeEmprunt), listeLivres(listeLivres), abonneConcerne(abonneConcerne), dateEmprunt(dateEmprunt), dateRetourPrevue(dateRetourPrevue), etat(etat) {
	}

string Emprunt::getCodeEmprunt() {
    return codeEmprunt;
}

vector<Livre> Emprunt::getListeLivres() {
    return listeLivres;
}

Abonne Emprunt::getAbonneConcerne() {
    return abonneConcerne;
}

string Emprunt::getDateEmprunt() {
    return dateEmprunt;
}

string Emprunt::getDateRetourPrevue() {
    return dateRetourPrevue;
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

string Emprunt::getEtat() {
    return etat;
}

void Emprunt::setCodeEmprunt(string codeEmprunt) {
    this->codeEmprunt = codeEmprunt;
}

void Emprunt::setListeLivres(vector<Livre> listeLivres) {
    this->listeLivres = listeLivres;
}

void Emprunt::setAbonneConcerne(Abonne abonneConcerne) {
    this->abonneConcerne = abonneConcerne;
}

void Emprunt::setDateEmprunt(string dateEmprunt) {
    this->dateEmprunt = dateEmprunt;
}

void Emprunt::setDateRetourPrevue(string dateRetourPrevue) {
    this->dateRetourPrevue = dateRetourPrevue;
}

void Emprunt::setEtat(string etat) {
    this->etat = etat;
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
    cout << "Code Emprunt : " << codeEmprunt << endl;
    cout << "Date Emprunt : " << dateEmprunt << endl;
    cout << "Date Retour Prevue : " << dateRetourPrevue << endl;
    cout << "Etat : " << etat << endl;
    cout << "Abonne concerne : ";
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

bool livreDejaEmprunte(vector<Emprunt> emprunts, Livre l) {
    for (int i = 0; i < emprunts.size(); i++) {
        if (emprunts[i].estDejaEmprunte(l)) {
            return true;
        }
    }
    return false;
}

bool empruntExiste(vector<Emprunt> emprunts, string codeEmprunt) {
    for (int i = 0; i < emprunts.size(); i++) {
        if (emprunts[i].getCodeEmprunt() == codeEmprunt) {
            return true;
        }
    }
    return false;
}

int dateEnJours(string date) {
    int j = stoi(date.substr(0, 2));
    int m = stoi(date.substr(3, 2));
    int a = stoi(date.substr(6, 4));
    return a * 365 + m * 30 + j;
}

void ajouterEmprunt(vector<Emprunt>& emprunts, Emprunt nouvelEmprunt) {
    if (empruntExiste(emprunts, nouvelEmprunt.getCodeEmprunt())) {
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

void modifierDatesEmprunt(vector<Emprunt>& emprunts, string codeEmprunt, string nouvelleDateEmprunt, string nouvelleDateRetour) {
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

void supprimerEmprunt(vector<Emprunt>& emprunts, string codeEmprunt) {
    for (int i = 0; i < emprunts.size(); i++) {
        if (emprunts[i].getCodeEmprunt() == codeEmprunt) {
            emprunts.erase(emprunts.begin() + i);
            cout << "Emprunt supprime avec succes." << endl;
            return;
        }
    }
    cout << "Emprunt introuvable." << endl;
}

void afficherTousEmprunts(vector<Emprunt> emprunts) {
    if (emprunts.empty()) {
        cout << "Aucun emprunt a afficher." << endl;
        return;
    }
    for (int i = 0; i < emprunts.size(); i++) {
        emprunts[i].afficher();
        cout << "Duree de l'emprunt : " << emprunts[i].calculerDuree() << " jours" << endl;
    }
}

vector<Emprunt> empruntsEnRetard(vector<Emprunt>& emprunts, string dateActuelle) {
    int joursActuels = dateEnJours(dateActuelle);
    for (int i = 0; i < emprunts.size(); i++) {
        if (emprunts[i].getEtat() != "retourne" && dateEnJours(emprunts[i].getDateRetourPrevue()) < joursActuels) {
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

void afficherEmpruntsRetourAujourdhui(vector<Emprunt> emprunts, string dateAujourdhui) {
    int j=0;
    for (int i = 0; i < emprunts.size(); i++) {
    if (emprunts[i].getDateRetourPrevue() == dateAujourdhui || emprunts[i].getEtat() != "retourne") {
            emprunts[i].afficher();
            j=1;
    	}
    }
    if(j==0) {
        cout << "Aucun emprunt a retourner aujourd'hui." << endl;
    } 
}
