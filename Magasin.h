#pragma once
#include <vector>
#include <string>
#include "Produit.h"
#include "Client.h"
#include "Commande.h"

class Magasin
{
public:
    Magasin(const std::vector<Produit>& products,
        const std::vector<Client>& clients,
        const std::vector<Commande>& orders);
    ~Magasin();

    const std::vector<Produit>& getProducts() const;
    const std::vector<Client>& getClients() const;
    const std::vector<Commande>& getOrders() const;

    std::string addProduct(const Produit& product);
    std::string afficherProduits() const;
    std::string afficherproduitParTitre(const std::string& title) const;
    std::string upddateProductQuantite(const std::string& title, int change);

    std::string ajouterClient(const Client& client);
    std::string afficherClients() const;
    std::string afficherClientParNom(const std::string& nom) const;

    std::string ajouterProduit(const Produit& produit);
    std::string supprimerProduit(const std::string& title);
    std::string modifierProduitQuantite(const std::string& title, int change);

    std::string validerCommande(const Commande& order);
    std::string modifierStatutCommande(const Commande& order, bool status);
    std::string afficherCommandes() const;
    std::string afficherCommandesParClient(const std::string& clientNom) const;

private:
    std::vector<Produit> _products;
    std::vector<Client> _clients;
    std::vector<Commande> _orders;
};
