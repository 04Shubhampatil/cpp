// Design a class named Book that stores details about a book.
//  The class should have attributes for the title, author, and year_published.
//  Show how to create an object of this class and set its attributes.

#include <bits/stdc++.h>
using namespace std;
class Book
{
public:
    string title;
    string author;
    int publishYear;

    Book()
    {
        cout << "constructor called" << endl;
    }

    Book(string title, string author, int publishYear)
    {
        this->title = title;
        this->author = author;
        this->publishYear = publishYear;
    }

    void Display()
    {
        cout << title << " " << " " << author << " " << publishYear << endl;
    }
};
int main()
{
    Book b1("the art of alone", "nisha gupta", 2004);
    b1.Display();
    Book b2("the art of overthinking", "niraj chauhon", 2011);
    b2.Display();

    return 0;
}