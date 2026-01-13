#include <iostream>
#include <vector>
#include <string>

#include "Produit.h"
#include "Client.h"
#include "Commande.h"
#include "Magasin.h"

void menuMagasin(Magasin& magasin);
void menuClients(Magasin& magasin);
void menuCommandes(Magasin& magasin);

int main() {

    std::vector<Produit> p;
    std::vector<Client> c;
    std::vector<Commande> o;
    Magasin magasin(p, c, o);

    int choix;

    do {
        std::cout << "\n EASYSTORE : MENU PRINCIPAL\n";
        std::cout << "1. Gestion du Magasin\n";
        std::cout << "2. Gestion des Clients\n";
        std::cout << "3. Gestion des Commandes\n";
        std::cout << "0. Quitter\n";
        std::cout << "Choix : ";
        std::cin >> choix;

        switch (choix) {
        case 1: menuMagasin(magasin); break;
        case 2: menuClients(magasin); break;
        case 3: menuCommandes(magasin); break;
        case 0: std::cout << "Fermeture de l'application...\n"; break;
        default: std::cout << "Option invalide.\n";
        }
    } while (choix != 0);

    return 0;
}

void menuMagasin(Magasin& magasin) {
    int choix;
    do {
        std::cout << "\n GESTION DU MAGASIN \n";
        std::cout << "1. Ajouter un produit\n";
        std::cout << "2. Afficher tous les produits\n";
        std::cout << "3. Chercher un produit par titre\n";
        std::cout << "4. Mettre a jour une quantite\n";
        std::cout << "0. Retour au menu principal\n";
        std::cout << "Choix : ";
        std::cin >> choix;

        if (choix == 1) {
            std::string t, d; int q; double pr;
            std::cout << "Titre : "; std::cin >> t;
            std::cout << "Description : "; std::cin.ignore(); std::getline(std::cin, d);
            std::cout << "Quantite : "; std::cin >> q;
            std::cout << "Prix : "; std::cin >> pr;
            std::cout << magasin.addProduct(Produit(t, d, q, pr));
        }
        else if (choix == 2) {
            std::cout << magasin.afficherProduits();
        }
        else if (choix == 3) {
            std::string t;
            std::cout << "Titre a chercher : "; std::cin >> t;
            std::cout << magasin.afficherproduitParTitre(t);
        }
        else if (choix == 4) {
            std::string t; int q;
            std::cout << "Titre du produit : "; std::cin >> t;
            std::cout << "Changement (+/-) : "; std::cin >> q;
            std::cout << magasin.upddateProductQuantite(t, q);
        }
    } while (choix != 0);
}


void menuClients(Magasin& magasin) {
    int choix;
    do {
        std::cout << "\n GESTION DES CLIENTS \n";
        std::cout << "1. Ajouter un client\n";
        std::cout << "2. Afficher tous les clients\n";
        std::cout << "3. Chercher un client par nom\n";
        std::cout << "0. Retour au menu principal\n";
        std::cout << "Choix : ";
        std::cin >> choix;

        if (choix == 1) {
            std::string n, p;
            std::cout << "Nom : "; std::cin >> n;
            std::cout << "Prenom : "; std::cin >> p;
            std::cout << magasin.ajouterClient(Client(p, n, {}));
        }
        else if (choix == 2) {
            std::cout << magasin.afficherClients();
        }
        else if (choix == 3) {
            std::string n;
            std::cout << "Nom du client : "; std::cin >> n;
            std::cout << magasin.afficherClientParNom(n);
        }
    } while (choix != 0);
}

void menuCommandes(Magasin& magasin) {
    int choix;
    do {
        std::cout << "\n GESTION DES COMMANDES \n";
        std::cout << "1. Afficher toutes les commandes\n";
        std::cout << "2. Afficher les commandes d'un client\n";
        std::cout << "0. Retour au menu principal\n";
        std::cout << "Choix : ";
        std::cin >> choix;

        if (choix == 1) {
            std::cout << magasin.afficherCommandes();
        }
        else if (choix == 2) {
            std::string n;
            std::cout << "Nom du client : "; std::cin >> n;
            std::cout << magasin.afficherCommandesParClient(n);
        }
    } while (choix != 0);
}