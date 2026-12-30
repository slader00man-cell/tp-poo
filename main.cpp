#include <iostream>
#include <limits>
#include <vector>
#include "Bibliotheque.h"

using namespace std;

int main() {
    Livre l1(15, "Harry Potter et le Prisonnier d'Azkaban", "J.K. Rowling", 1999);
    Livre l2(16, "Harry Potter et la Coupe de feu", "J.K. Rowling", 2000);
    Livre l3(17, "La Boite a merveilles", "Ahmed Sefrioui", 1954);
    Livre l4(18, "Les Miserables", "Victor Hugo", 1862);
	vector<Livre> tp = {l1, l2, l3, l4};

    Abonne a1(1, "Alami", "Sara", "Rabat", "0612345678");
    Abonne a2(2, "Bennani", "Yassine", "Casablanca", "0698765432");
    Abonne a3(3, "Tazi", "Amina", "Fes", "0655443322");

    Emprunt e1("EMP001", vector<Livre>{l1, l2}, a1, "01/12/2026", "16/12/2026", "en cours");
    Emprunt e2("EMP002", vector<Livre>{l3}, a2, "05/12/2026", "20/12/2026", "en cours");
    Emprunt e3("EMP003", vector<Livre>{l4}, a3, "10/11/2026", "25/11/2026", "retourne");

    vector<Emprunt> listeEmprunts = {e1, e2, e3};
    Bibliotheque biblio(listeEmprunts);

    int choix, codeLiv, idAbonne,code,comb ,top;
    string codeEmp,CodeEmp2,datE,datR,etat2, dateEmp, dateRet, nouvelEtat, dateActuelle,l , etat;

    do{
        cout << "\n==========MENU GESTION BIBLIOTHEQUE==========\n"
             << "---CLASSE EMPRUNT---\n"
             << "1.  Verifier si un livre est deja emprunte (dans un emprunt)\n"
             << "2.  Ajouter un livre a un emprunt\n"
             << "3.  Supprimer un livre d'un emprunt\n"
             << "4.  Changer l'etat d'un emprunt\n"
             << "5.  Afficher un emprunt (livres + abonne)\n"
             << "6.  Calculer la duree d'un emprunt\n"
             << "---TABLEAU DES EMPRUNTS---\n"
             << "7.  Verifier si un livre est deja emprunte (global)\n"
             << "8.  Verifier l'existence d'un emprunt\n"
             << "9.  Ajouter un emprunt\n"
             << "10. Modifier les dates d'un emprunt\n"
             << "11. Supprimer un emprunt\n"
             << "12. Afficher tous les emprunts avec leurs durees\n"
             << "13. Marquer et retourner les emprunts en retard\n"
             << "14. Afficher les emprunts dont la date de retour est aujourd'hui\n"
             << "0.  Quitter\n"
             << "Votre choix : ";

		cin >> choix;
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
        
        switch (choix) {
        	case 0: {
        		cout << "Fin du programme." << endl;
				return 0;
			}
            case 1: {
                do{
            		cout << "Code de l'emprunt (EMP001, EMP002, EMP003) : ";
                	cin >> codeEmp;
                	cin.ignore(numeric_limits<streamsize>::max(), '\n');
				}while(codeEmp!="EMP001" && codeEmp!="EMP002" && codeEmp!="EMP003");
                cout << "entrer le code du livre a verifier :";
                cin >> code;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                if(codeEmp =="EMP001"){
                	vector<Livre> liste = e1.getListeLivres();
                	for (int i = 0; i < liste.size(); i++) {
        				if (liste[i].getCode() == code) {
            				if (e1.estDejaEmprunte(liste[i])) {
                				cout << "Le livre de code " << code << " est deja emprunte." << endl;
                				break;
            				}
        				}
    				}
    				cout << "ce livre est valable" << endl;
				}
				else if(codeEmp =="EMP002"){
                	vector<Livre> liste = e2.getListeLivres();
                	for (int i = 0; i < liste.size(); i++) {
        				if (liste[i].getCode() == code) {
            				if (e2.estDejaEmprunte(liste[i])) {
                				cout << "Le livre de code " << code << " est deja emprunte." << endl;
                				break;
            				}
        				}
    				}
    				cout << "ce livre est valable" << endl;
				}
				else if(codeEmp =="EMP003"){
                	vector<Livre> liste = e3.getListeLivres();
                	for (int i = 0; i < liste.size(); i++) {
        				if (liste[i].getCode() == code) {
            				if (e3.estDejaEmprunte(liste[i])) {
                				cout << "Le livre de code " << code<< " est deja emprunte." << endl;
                				break;
            				}
        				}
    				}
    				cout << "ce livre est valable" << endl;
				}
                
                break;
            }
            case 2: {
              	do{
            		cout << "Code de l'emprunt (EMP001, EMP002, EMP003) : ";
                	cin >> codeEmp;
                	cin.ignore(numeric_limits<streamsize>::max(), '\n');
				}while(codeEmp!="EMP001" && codeEmp!="EMP002" && codeEmp!="EMP003");
                Livre l(0, "", "", 0);
    			l.saisir(); 
    			if(codeEmp =="EMP001"){
                	e1.ajouterLivre(l);
    				tp.push_back(l);
				}
				else if(codeEmp =="EMP002"){
                	e2.ajouterLivre(l);
				}
				else if(codeEmp =="EMP003"){
                	e3.ajouterLivre(l);
				}
                break;
            }
            case 3: {
                do{
            		cout << "Code de l'emprunt (EMP001, EMP002, EMP003) : ";
                	cin >> codeEmp;
                	cin.ignore(numeric_limits<streamsize>::max(), '\n');
				}while(codeEmp!="EMP001" && codeEmp!="EMP002" && codeEmp!="EMP003");
                cout << "entrer le livre a supprimer :";
                cin >> code;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                if(codeEmp =="EMP001"){
                	vector<Livre> liste = e1.getListeLivres();
                	for (int i = 0; i < liste.size(); i++) {
        				if (liste[i].getCode() == code) {
            				e1.supprimerLivre(liste[i]);
            				
                			goto case3;
        				}
    				}
    				cout << "ce livre est introuvable" << endl;
				}
				else if(codeEmp =="EMP002"){
                	vector<Livre> liste = e2.getListeLivres();
                	for (int i = 0; i < liste.size(); i++) {
        				if (liste[i].getCode() == code) {
            				e2.supprimerLivre(liste[i]);
            				
                			goto case3;
        				}
    				}
    				cout << "ce livre est introuvable" << endl;
				}
				else if(codeEmp =="EMP003"){
                	vector<Livre> liste = e3.getListeLivres();
                	for (int i = 0; i < liste.size(); i++) {
        				if (liste[i].getCode() == code) {
            				e3.supprimerLivre(liste[i]);
            				
                			goto case3;
        				}
    				}
    				cout << "ce livre est introuvable" << endl;
				}
                case3:
                break;
            }
            case 4: {
            	do{
            		cout << "Code de l'emprunt (EMP001, EMP002, EMP003) : ";
                	cin >> codeEmp;
                	cin.ignore(numeric_limits<streamsize>::max(), '\n');
				}while(codeEmp!="EMP001" && codeEmp!="EMP002" && codeEmp!="EMP003");
                do{
                	cout << "entrer la nouvel etat (en cours, retourner, retard) :";
                	getline(cin, etat);
				}while(etat!="en cours" && etat!="retourner" && etat!="retard");
    			if(codeEmp =="EMP001"){
                	e1.changerEtat(etat);
				}
				else if(codeEmp =="EMP002"){
                	e2.changerEtat(etat);
				}
				else if(codeEmp =="EMP003"){
                	e3.changerEtat(etat);
				}
                break;
            }
            case 5: {
                do{
            		cout << "Code de l'emprunt (EMP001, EMP002, EMP003) : ";
                	cin >> codeEmp;
                	cin.ignore(numeric_limits<streamsize>::max(), '\n');
				}while(codeEmp!="EMP001" && codeEmp!="EMP002" && codeEmp!="EMP003");
    			if(codeEmp =="EMP001"){
                	e1.afficher();
				}
				else if(codeEmp =="EMP002"){
                	e2.afficher();
				}
				else if(codeEmp =="EMP003"){
                	e3.afficher();
				}
                break;
            }
            case 6: {
                do{
            		cout << "Code de l'emprunt (EMP001, EMP002, EMP003) : ";
                	cin >> codeEmp;
                	cin.ignore(numeric_limits<streamsize>::max(), '\n');
				}while(codeEmp!="EMP001" && codeEmp!="EMP002" && codeEmp!="EMP003");
    			if(codeEmp =="EMP001"){
                	cout << "la duree d'emprunte est " << e1.calculerDuree() << "jours" << endl;
				}
				else if(codeEmp =="EMP002"){
                	cout << "la duree d'emprunte est " << e1.calculerDuree() << "jours" << endl;
				}
				else if(codeEmp =="EMP003"){
                	cout << "la duree d'emprunte est " << e1.calculerDuree() << "jours" << endl;
				}
                break;
            }
            case 7: {
            	cout << "entrer le livre qui verifier :";
                cin >> code;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                vector<Emprunt> empruntsActuels = biblio.getEmprunts();
                for (int i = 0; i < empruntsActuels.size(); i++) {
                	vector<Livre> liste = empruntsActuels[i].getListeLivres();
                	for (int j = 0; j < liste.size(); j++) {
        				if (liste[j].getCode() == code) {
            				if (biblio.livreDejaEmprunte(liste[j])) {
                				cout << "Le livre de code " << code << " est deja emprunte."<< endl;
                				goto fin_case7;
            				}
        				}
    				}
            	}
            	cout << "Le livre de code " << code << " n'est pas emprunte."<< endl;
            	fin_case7:
            	break;
            }
            case 8: {
                cout << "Code de l'emprunt a verifier (EMP001, EMP002, EMP003, ...) : ";
                cin >> codeEmp;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                if(biblio.empruntExiste(codeEmp))
                cout << "L'emprunt existe.";
                else 
                cout << "L'emprunt n'existe pas.";
                break;
            }
            case 9: {
            	cout << "combien de nouveaux livre a emprunter ";
            	cin >> comb;
            	cin.ignore(numeric_limits<streamsize>::max(), '\n');
            	cout << "combien de livre deja existant ";
            	cin >> top;
            	cin.ignore(numeric_limits<streamsize>::max(), '\n');
            	Abonne a(0, "", "", "", "");
    			a.saisir();
            	Emprunt e9("", vector<Livre>{}, a, "", "", "");
            	for (int k = 0; k < top; k++) {
            		cout << "Code du livre existant #" << k + 1 << " : ";
            		cin >> codeLiv;
            		cin.ignore(numeric_limits<streamsize>::max(), '\n');

            		int i = 0;
            		for (int i = 0; i < tp.size(); i++) {
            			if (tp[i].getCode() == codeLiv) {
            				e9.ajouterLivre(tp[i]);
            				i = 1;
            				break;
            			}
            		}
            		if (i = 0) {
            			cout << "Introuvable, reessayez.\n";
            			k--;
            		}
            	}
            	while(comb>0){
            		Livre l(0, "", "", 0);
    				l.saisir();
    				e9.ajouterLivre(l);
    				comb--;
            		tp.push_back(l);
				}
            	cout << "entrer un code d'emprunt (EMP001, EMP002, EMP003, ...) ";
            	cin >> CodeEmp2;
            	cin.ignore(numeric_limits<streamsize>::max(), '\n');
            	e9.setCodeEmprunt(CodeEmp2);
            	cout << "entrer un date d'emprunt (jj-mm-yyyy): ";
            	cin >> datE;
            	cin.ignore(numeric_limits<streamsize>::max(), '\n');
            	e9.setDateEmprunt(datE);
            	cout << "entrer un date de retour (jj-mm-yyyy) ";
            	cin >> datR;
            	cin.ignore(numeric_limits<streamsize>::max(), '\n');
            	e9.setDateRetourPrevue(datR);
            	e9.setEtat("en cours");
            	
            	biblio.ajouterEmprunt(e9);
                
                break;
            }
            case 10: {
                cout << "Code de l'emprunt a modifier : ";
                cin >> codeEmp;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                do{
                	cout << "Nouvelle date emprunt (JJ/MM/AAAA) : ";
                	cin >> dateEmp;
                	cin.ignore(numeric_limits<streamsize>::max(), '\n');
                	cout << "Nouvelle date retour (JJ/MM/AAAA) : ";
                	cin >> dateRet;
                	cin.ignore(numeric_limits<streamsize>::max(), '\n');
				}while(Bibliotheque::dateEnJours(dateRet) <= Bibliotheque::dateEnJours(dateEmp));

                biblio.modifierDatesEmprunt(codeEmp, dateEmp, dateRet);
                break;
            }
            case 11: {
                cout << "Code de l'emprunt a supprimer (jj-mm-yyyy) : ";
                cin >> codeEmp;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                biblio.supprimerEmprunt(codeEmp);
                break;
            }
            case 12: 
				biblio.afficherTousEmprunts();
			break;
            case 13: {
                cout << "Entrez la date actuelle (JJ/MM/AAAA) : ";
                cin >> dateActuelle;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                vector<Emprunt> retards = biblio.empruntsEnRetard(dateActuelle);
                cout << "Emprunts en retard trouves : " << retards.size() << endl;
                break;
            }
            case 14: {
                cout << "Entrez la date d'aujourd'hui (JJ/MM/AAAA) : ";
                cin >> dateActuelle;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                biblio.afficherEmpruntsRetourAujourdhui(dateActuelle);
                break;
            }
            default: 
			cout << "Choix invalide, veuillez reessayer." << endl; 
			break;
        }
    }while (choix !=0);
    return 0;
}
