#pragma once
#include <string>
#include <vector>
#include "Produit.h"

class Client
{
public:
    Client(const std::string& prenom, const std::string& nom,
        const std::vector<Produit>& achats);
    ~Client();

    const std::string& getPrenom() const;
    const std::string& getNom() const;
    const std::vector<Produit>& getAchats() const;

    std::string addAchat(const Produit& produit);
    std::string viderAchats();
    std::string changerQuantiteProduit(const std::string& title, int change);
    std::string supprimerProduit(const std::string& title);

private:
    std::string _prenom;
    std::string _nom;
    std::vector<Produit> _achats;
};

std::ostream& operator<<(std::ostream& os, const Client& client);
