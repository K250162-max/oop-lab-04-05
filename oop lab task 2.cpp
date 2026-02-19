#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    string title;
    float price;
};
int main() {
    Book books[5];

    for (int i = 0; i < 5; i++) {
        cout << "Enter title of book " << i + 1 << ": ";
        getline(cin, books[i].title);

        cout << "Enter price of book " << i + 1 << ": ";
        cin >> books[i].price;
        cin.ignore();

        cout << endl;
    }
    cout << "Book Details:\n";
    for (int i = 0; i < 5; i++) {
        cout << "Book " << i + 1 << " Title: " << books[i].title << endl;
        cout << "Book " << i + 1 << " Price: " << books[i].price << endl;
        cout << endl;
    }
    return 0;
}

