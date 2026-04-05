#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Book {
	int id;
	string title;
	string author;
};

class Library {
private:
	vector<Book> books;

public:
	void addBook() {
		Book b;
		cout << "Enter Book ID: ";
		cin >> b.id;
		cin.ignore();

		cout << "Enter Book Title: ";
		getline(cin, b.author);

		books.push_back(b);
		cout << "Book added succesfully!\n";
	}

	void showBooks() {
		if (books.empty()) {
			cout << "No books in the library.\n";
			return;
		}
		cout << "\n--- Library Books ---\n";
		for (const auto& b : books) {
			cout << "ID: " << b.id << " | Title: " << b.title << " | Author: " << b.author << endl;
		}
	}
	void searchBook() {
		int id;
		cout << "Enter Book ID to search: ";
		cin >> id;
		for (const auto& b : books) {
			int id;
			cout << "enter Book ID to search: ";
			cin >> id;

			for (const auto& b : books) {
				if (b.id == id) {
					cout << "Book Found!\n";
					cout << "Title: " << b.title << endl;
					cout << "Author: " << b.author << endl;
					return;
				}
			}
			cout << "Book not Found!";
		}
	}
	void deleteBook() {
		int id;
		cout << "Enter Book ID to delete: ";
		cin >> id;

		for (size_t i = 0; i < books.size(); i++)
			if (books[i].id == id) {
				books.erase(books.begin() + i);
				cout << "Book deleted succsessfuly!\n";
				return;
			}
		cout << "Book not Found.\n";
	}
	
};

int main() {
	Library lib;
	int choice;

	while (true) {
		cout << "\n===== Library Menu =====\n";
		cout << "1. Add Book\n";
		cout << "2. Show All books\n";
		cout << "3. Search Book\n";
		cout << "4. Delete Book\n";
		cout << "5. Exit\n";
		cout << "Choose an option: ";
		cin >> choice;

		switch (choice) {
		case 1: lib.addBook(); break;
		case 2: lib.showBooks(); break;
		case 3: lib.searchBook(); break;
		case 4: lib.deleteBook(); break;
		case 5: cout << "Exiting program...\n";
			return 0;
		default: cout << "Invalid chice. Try again.\n";
		}
	}
}