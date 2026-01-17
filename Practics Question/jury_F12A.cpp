/*
12) Bookmark Organizer

Problem Statement:

Manage a list of website bookmarks.

Description:
Allow users to add, delete, and rearrange bookmarks.

Real-Life Scenario:
Web browsers allow bookmark editing.

Operations:
Add, delete, reorder.

Tasks:

· Store bookmarks in linked list

· Implement reorder and delete

· Display all bookmarks

. Find a bookmark by name
*/
#include<iostream>
#include<string>

using namespace std;

class BookMark
{
public:
   int count;
   string bookmark_name[100];
   int quantity;

   BookMark()
   {
        count=0;
   }

   void AddBookmark()
   {
        if (count>=100)
        {
            cout<<"Bookmark is full !!."<<endl;
            return;
        }

        cout<<"Enter no. Book mark you want add at time : ";
        cin>>quantity;
        for (int i = 0; i < quantity; i++)
        {
            cout<<"Enter the name of book mark : ";
            cin>>bookmark_name[i];
            count++;
        }
        cout << "Bookmark added successfully!" << endl;
    
   }

   void Deletbookmark()
   {
        string deleteBookMark_name;
        cout<<"Enter the name of bookmark you want to delet : ";
        cin>>deleteBookMark_name;

        if (count==0)
        {
            cout << "No bookmarks to delete!" << endl;
            return;
        }

        bool found=false;
        for (int i = 0; i < count; i++)
        {
            if (bookmark_name[i]==deleteBookMark_name)
            {
                found=true;

                for (int j = i; j < count-1; j++)
                {
                    bookmark_name[j]=bookmark_name[j+1];
                }
                count--;
                cout << "Bookmark deleted successfully!" << endl;
                break;
            }
            
        }

        if (!found)
        {
            cout << "Bookmark not found!" << endl;
        }
        
        
   }

   void Display()
   {
        if (count == 0) {
            cout << "No bookmarks saved." << endl;
            return;
        }

        cout << "\n==== Your Bookmarks ====" << endl;
        for (int i = 0; i < count; i++)
        {
            cout<<i+1<<". "<<bookmark_name[i]<<endl;
        }
        
   }

   void searchBookmark()

   {
        if (count == 0) {
            cout << "No bookmark list is empty." << endl;
            return;
        }

        string search_bookmar_name;
        cout<<"Enter the name of the book mark that you want search : ";
        cin>>search_bookmar_name;

        for (int i = 0; i < count; i++)
        {
            if (bookmark_name[i]==search_bookmar_name)
            {
                cout<<"Book mark is found at position : "<<i+1<<"."<<endl;
            return;            
            }
            
        }
        cout << "Bookmark not found!" << endl;

   }

};

int main()
{
    BookMark obj;
    int choice;
    do
    {
        cout << "\n==============================" << endl;
        cout << "       BOOKMARK ORGANIZER" << endl;
        cout << "==============================" << endl;
        cout << "1. Add Bookmark" << endl;
        cout << "2. Delete Bookmark" << endl;
        cout << "3. Display Bookmarks" << endl;
        cout << "4. Find Bookmark" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            obj.AddBookmark();
            break;
        
        case 2:
            obj.Deletbookmark();
            break;

        case 3:
            obj.Display();
            break;

        case 4:
            obj.searchBookmark();
            break;

        case 5:
            cout << "Exiting Bookmark Organizer... Thank you!" << endl;
            break;

        
        default:
            cout << "Invalid choice! Please enter between 1 to 6." << endl;
            break;
        }
    } while (choice!=5);
    
    return 0;
}

