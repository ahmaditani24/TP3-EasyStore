#pragma once
#include <vector>
#include "Produit.h"
#include "Client.h"

class Commande
{
public:
    Commande(const Client& client, const std::vector<Produit>& produits, bool status);

    const Client& getClient() const;
    const std::vector<Produit>& getProduits() const;
    bool getStatus() const;
    bool setStatus(bool status);

private:
    Client _client;
    std::vector<Produit> _produits;
    bool _status;
};

std::ostream& operator<<(std::ostream& os, const Commande& order);
