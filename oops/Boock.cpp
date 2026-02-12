// Design a base class Product with attributes for productID and price. Derive two classes from Product:
// Book, which adds author and publisher; and Electronics, which adds warrantyPeriod and manufacturer.
// Demonstrate the creation of both Book and Electronics objects while accessing both specific and inherited propertie

#include <bits/stdc++.h>
using namespace std;

class Product
{
public:
    int productID;
    int price;

    Product(int productID, int price)
    {
        this->productID = productID;
        this->price = price;
    }
};
class Boock
{
public:
    string author;
    string publisher;

    Boock(string author, string publisher)
    {
        this->author = author;
        this->publisher = publisher;
    }
};

class Electronics : public Product, Boock
{
public:
    int warrantyPeriod;
    int manufacturer;

    Electronics(int productID, int price, string author, string publisher, int warrantyPeriod, int manufacturer)
        : Product(productID, price), Boock(author, publisher)

    {
        this->warrantyPeriod = warrantyPeriod;
        this->manufacturer = manufacturer;
    }
    void display()
    {
        cout << "Id: " << productID << "\t" << "Price: " << price << "\t" << "Author: " << author << "\t" << "Publisher: " << publisher << "\t" << "Warranty " << warrantyPeriod << " Months" << "\t" << "Manufacture Year" << manufacturer << endl;
    }
};

int main()

{
    Electronics e1(10123, 200, "joen Doe", "billgets", 5, 2024);
    e1.display();

    return 0;
}