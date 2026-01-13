#include "Client.h"
#include <iostream>

Client::Client(const std::string& prenom, const std::string& nom,
    const std::vector<Produit>& achats)
    : _prenom(prenom), _nom(nom), _achats(achats)
{
}

Client::~Client() = default;

const std::string& Client::getPrenom() const { return _prenom; }
const std::string& Client::getNom() const { return _nom; }
const std::vector<Produit>& Client::getAchats() const { return _achats; }

std::string Client::addAchat(const Produit& produit)
{
    _achats.push_back(produit);
    return "Achat ajoute: " + produit.getTitle();
}

std::string Client::viderAchats()
{
    _achats.clear();
    return "Panier vide";
}

std::string Client::changerQuantiteProduit(const std::string& title, int change)
{
    for (auto& prod : _achats)
    {
        if (prod.getTitle() == title)
        {
            int newQuantity = prod.changeQuantite(change);
            return "Quantite mise a jour pour " + title + ": " + std::to_string(newQuantity);
        }
    }
    return "Produit non trouve avec le titre: " + title;
}

std::string Client::supprimerProduit(const std::string& title)
{
    for (auto it = _achats.begin(); it != _achats.end(); ++it)
    {
        if (it->getTitle() == title)
        {
            _achats.erase(it);
            return "Produit supprime: " + title;
        }
    }
    return "Produit non trouve avec le titre: " + title;
}

std::ostream& operator<<(std::ostream& os, const Client& client)
{
    os << "Prenom: " << client.getPrenom()
        << ", Nom: " << client.getNom()
        << ", Achats: ";
    for (const auto& achat : client.getAchats())
    {
        os << achat << " ";
    }
    return os;
}
