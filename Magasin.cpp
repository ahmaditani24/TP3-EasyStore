#include "Magasin.h"
#include <iostream>
#include <string>
#include <vector>
using namespace std;

Magasin::Magasin(const std::vector<Produit>& products,
    const std::vector<Client>& clients,
    const std::vector<Commande>& orders)
    : _products(products), _clients(clients), _orders(orders)
{
}

Magasin::~Magasin() = default;

const std::vector<Produit>& Magasin::getProducts() const { return _products; }
const std::vector<Client>& Magasin::getClients() const { return _clients; }
const std::vector<Commande>& Magasin::getOrders() const { return _orders; }

std::string Magasin::addProduct(const Produit& product)
{
    _products.push_back(product);
    return "Produit ajoute: " + product.getTitle();
}

std::string Magasin::afficherProduits() const
{
    std::string result;
    if (_products.empty()) return "Aucun produit\n";
    for (const auto& prod : _products)
    {
        result += "Titre: " + prod.getTitle() +
            ", Description: " + prod.getDescription() +
            ", Quantite: " + std::to_string(prod.getQuantity()) +
            ", Prix: " + std::to_string(prod.getPrice()) + "\n";
    }
    return result;
}

std::string Magasin::afficherproduitParTitre(const std::string& title) const
{
    for (const auto& prod : _products)
    {
        if (prod.getTitle() == title)
        {
            return "Titre: " + prod.getTitle() +
                ", Description: " + prod.getDescription() +
                ", Quantite: " + std::to_string(prod.getQuantity()) +
                ", Prix: " + std::to_string(prod.getPrice()) + "\n";
        }
    }
    return "Produit non trouve avec le titre: " + title + "\n";
}

std::string Magasin::upddateProductQuantite(const std::string& title, int change)
{
    for (auto& prod : _products)
    {
        if (prod.getTitle() == title)
        {
            int newQuantity = prod.changeQuantite(change);
            return "Quantite mise a jour pour " + title + ": " + std::to_string(newQuantity) + "\n";
        }
    }
    return "Produit non trouve avec le titre: " + title + "\n";
}

std::string Magasin::ajouterClient(const Client& client)
{
    _clients.push_back(client);
    return "Client ajoute: " + client.getPrenom() + " " + client.getNom() + "\n";
}

std::string Magasin::afficherClients() const
{
    std::string result;
    if (_clients.empty()) return "Aucun client\n";
    for (const auto& client : _clients)
    {
        result += "Client: " + client.getPrenom() + " " + client.getNom() + "\n";
    }
    return result;
}

std::string Magasin::afficherClientParNom(const std::string& nom) const
{
    for (const auto& client : _clients)
    {
        if (client.getNom() == nom)
        {
            return "Client: " + client.getPrenom() + " " + client.getNom() + "\n";
        }
    }
    return "Client non trouve avec le nom: " + nom + "\n";
}

std::string Magasin::ajouterProduit(const Produit& produit)
{
    _products.push_back(produit);
    return "Produit ajoute: " + produit.getTitle() + "\n";
}

std::string Magasin::supprimerProduit(const std::string& title)
{
    for (auto it = _products.begin(); it != _products.end(); ++it)
    {
        if (it->getTitle() == title)
        {
            _products.erase(it);
            return "Produit supprime: " + title + "\n";
        }
    }
    return "Produit non trouve avec le titre: " + title + "\n";
}

std::string Magasin::modifierProduitQuantite(const std::string& title, int change)
{
    for (auto& prod : _products)
    {
        if (prod.getTitle() == title)
        {
            int newQuantity = prod.changeQuantite(change);
            return "Quantite mise a jour pour " + title + ": " + std::to_string(newQuantity) + "\n";
        }
    }
    return "Produit non trouve avec le titre: " + title + "\n";
}

std::string Magasin::validerCommande(const Commande& order)
{
    _orders.push_back(order);
    return "Commande validee pour le client: " + order.getClient().getPrenom() + " " + order.getClient().getNom() + "\n";
}

std::string Magasin::modifierStatutCommande(const Commande& order, bool status)
{
    for (auto& cmd : _orders)
    {
        if (&cmd == &order)
        {
			cmd.setStatus(status);
            return "Statut modifie pour " + order.getClient().getPrenom() + " " + order.getClient().getNom();
        }
    }
    return "Commande non trouvee";
}

std::string Magasin::afficherCommandes() const
{
    std::string result;
    if (_orders.empty()) return "Aucune commande\n";
    for (const auto& order : _orders)
    {
        result += "Client: " + order.getClient().getPrenom() + " " + order.getClient().getNom() + "\n";
        result += "Produits:\n";
        for (const auto& prod : order.getProduits())
        {
            result += "  Titre: " + prod.getTitle() +
                ", Description: " + prod.getDescription() +
                ", Quantite: " + std::to_string(prod.getQuantity()) +
                ", Prix: " + std::to_string(prod.getPrice()) + "\n";
        }
        result += "Statut: " + std::string(order.getStatus() ? "livree" : "pas livree") + "\n\n";
    }
    return result;
}

std::string Magasin::afficherCommandesParClient(const std::string& clientNom) const
{
    std::string result;
    bool found = false;
    for (const auto& order : _orders)
    {
        if (order.getClient().getNom() == clientNom)
        {
            found = true;
            result += "Client: " + order.getClient().getPrenom() + " " + order.getClient().getNom() + "\n";
            result += "Produits:\n";
            for (const auto& prod : order.getProduits())
            {
                result += "  Titre: " + prod.getTitle() +
                    ", Description: " + prod.getDescription() +
                    ", Quantite: " + std::to_string(prod.getQuantity()) +
                    ", Prix: " + std::to_string(prod.getPrice()) + "\n";
            }
            result += "Statut: " + std::string(order.getStatus() ? "livree" : "pas livree") + "\n\n";
        }
    }
    if (!found)
    {
        return "Aucune commande trouvee pour le client: " + clientNom + "\n";
    }
    return result;
}
