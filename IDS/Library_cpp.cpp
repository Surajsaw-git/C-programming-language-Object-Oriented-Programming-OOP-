#include<iostream>
#include<string>
using namespace std;

int main() 

{
    string book_title[50];
    string book_author[50];
    string book_id[50];
    int quantity = 0;
    int choice, count = 0;

    do {
        cout << "Welcome to Library Management.\n\n";
        cout << "1. Add book.\n";
        cout << "2. Search book.\n";
        cout << "3. Remove book.\n";
        cout << "4. Display books.\n";
        cout << "5. Exit.\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) 
        
        {
            case 1:
                cout << "Enter number of books you want to add: ";
                cin >> quantity;
                for (int i = count; i < count + quantity; i++) 
                
                {
                    cout << "Enter book title: ";
                    cin.ignore();
                    getline(cin, book_title[i]);
                    cout << "Enter book author: ";
                    getline(cin, book_author[i]);
                    cout << "Enter book ID: ";
                    getline(cin, book_id[i]);
                }
                count += quantity;
                break;

            case 2:
                if (count != 0) 
                
                {
                    string search_title;
                    cout << "Enter book title to search: ";
                    cin.ignore();
                    getline(cin, search_title);
                    bool found = false;
                    for (int i = 0; i < count; i++) {
                        if (book_title[i] == search_title) 
                        
                        {
                            cout << "Book: " << book_title[i] << "\n";
                            cout << "Author: " << book_author[i] << "\n";
                            cout << "ID: " << book_id[i] << "\n\n";
                            found = true;
                        }
                    }
                    if (!found) 
                    
                    {
                        cout << "Book not found.\n";
                    }
                } 
                
                else 
                
                {
                    cout << "No books in library.\n";
                }
                break;

            case 3:
                if (count != 0) 
                
                {
                    string remove_title;
                    cout << "Enter book title to remove: ";
                    cin.ignore();
                    getline(cin, remove_title);
                    bool found = false;
                    for (int i = 0; i < count; i++) 
                    
                    {
                        if (book_title[i] == remove_title) 
                        
                        {
                            for (int j = i; j < count - 1; j++) 
                            
                            {
                                book_title[j] = book_title[j + 1];
                                book_author[j] = book_author[j + 1];
                                book_id[j] = book_id[j + 1];
                            }
                            count--;
                            cout << "Book removed successfully.\n";
                            found = true;
                            break;
                        }
                    }
                    if (!found) 
                    
                    {
                        cout << "Book not found.\n";
                    }
                } 
                
                else 
                
                {
                    cout << "No books to remove.\n";
                }
                break;

            case 4:
                if (count != 0) 
                
                {
                    cout << "Displaying all books:\n";
                    for (int i = 0; i < count; i++) 
                    
                    {
                        cout << "Book: " << book_title[i] << "\n";
                        cout << "Author: " << book_author[i] << "\n";
                        cout << "ID: " << book_id[i] << "\n\n";
                    }
                } 
                
                else 
                
                {
                    cout << "No books to display.\n";
                }
                break;

            case 5:
                cout << "Exiting the program.\n";
                break;

            default:
                cout << "Please enter a value between 1 and 5.\n\n";
                break;
        }
    } while (choice != 5);

    return 0;
}

