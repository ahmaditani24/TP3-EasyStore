#pragma once
#include <string>
#include <iostream>

class Produit
{
public:
    Produit(const std::string& titre, const std::string& description,
        int quantity, double price);
    ~Produit();

    const std::string& getTitle() const;
    const std::string& getDescription() const;
    int getQuantity() const;
    double getPrice() const;
    int changeQuantite(int change);

private:
    std::string _title;
    std::string _description;
    int _quantity;
    double _price;
};

std::ostream& operator<<(std::ostream& os, const Produit& prod);
