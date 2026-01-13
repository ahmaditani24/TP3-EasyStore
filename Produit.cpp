#include "Produit.h"

Produit::Produit(const std::string& titre, const std::string& description,
    int quantity, double price)
    : _title(titre), _description(description), _quantity(quantity), _price(price)
{
}

Produit::~Produit() = default;

const std::string& Produit::getTitle() const { return _title; }
const std::string& Produit::getDescription() const { return _description; }
int Produit::getQuantity() const { return _quantity; }
double Produit::getPrice() const { return _price; }

int Produit::changeQuantite(int change)
{
    _quantity += change;
    return _quantity;
}

std::ostream& operator<<(std::ostream& os, const Produit& prod)
{
    os << "Titre: " << prod.getTitle()
        << ", Description: " << prod.getDescription()
        << ", Quantite: " << prod.getQuantity()
        << ", Prix: " << prod.getPrice();
    return os;
}
