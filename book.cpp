#include <iostream>
#include <string>
#include <cctype>
using namespace std;

class Book {
private:
    string category;
    int publishingYear;
    int isbn;

public:
    // constructor to set book selecting parameters
    Book(string cat, int year, int isbnNum) {
        category = cat;
        publishingYear = year;
        isbn = isbnNum;
    }

    // accessor functions for non-member display function
    string getCategory() const {
        return category;
    }

    int getPublishingYear() const {
        return publishingYear;
    }

    int getIsbn() const {
        return isbn;
    }

    // check if published after 1950 and category is history
    bool isAvailable() const {
        // convert category input to lowercase
        string lowerCategory = "";
        for (char c : category) {
            lowerCategory += tolower(c);
        }

        if (publishingYear > 1950 && lowerCategory == "history") {
            return true;
        }
        return false;
    }
};

// non-member output display function
void display(const Book& book) {
    cout << "Category: " << book.getCategory() << endl;
    cout << "Publishing Year: " << book.getPublishingYear() << endl;
    cout << "ISBN: " << book.getIsbn() << endl;

    if (book.isAvailable()) {
        cout << "The book is available in the store." << endl;
    } else {
        cout << "The book is not available in the store." << endl;
    }
}

int main() {
    string category;
    int year;
    int isbn;

    // validate category not to be empty
    do {
        cout << "Enter book category: ";
        getline(cin, category);
        if (category.empty()) {
            cout << "Error: Category cannot be empty." << endl;
        }
    } while (category.empty());

    // validate publishing year to be positive
    do {
        cout << "Enter publishing year: ";
        cin >> year;
        if (year <= 0) {
            cout << "Error: Please enter a valid positive year." << endl;
        }
    } while (year <= 0);

    // validate ISBN to be positive
    do {
        cout << "Enter ISBN: ";
        cin >> isbn;
        if (isbn <= 0) {
            cout << "Error: Please enter a valid positive ISBN." << endl;
        }
    } while (isbn <= 0);

    // create book object
    Book book(category, year, isbn);
    display(book);

    return 0;
}
