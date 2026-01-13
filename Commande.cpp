#include "Commande.h"
#include <iostream>

Commande::Commande(const Client& client, const std::vector<Produit>& produits, bool status)
    : _client(client), _produits(produits), _status(status)
{
}

const Client& Commande::getClient() const { return _client; }
const std::vector<Produit>& Commande::getProduits() const { return _produits; }
bool Commande::getStatus() const { return _status; }

std::ostream& operator<<(std::ostream& os, const Commande& order)
{
    os << "Client: " << order.getClient().getPrenom() << " " << order.getClient().getNom() << "\n";
    os << "Produits:\n";
    for (const auto& prod : order.getProduits())
    {
        os << "  " << prod << "\n";
    }
    os << "Status: " << (order.getStatus() ? "livree" : "pas livree") << "\n";
    return os;
}

bool Commande::setStatus(bool status)
{
    _status = status;
    return _status;
}
