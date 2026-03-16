#include<stdio.h>

int choice;
#define SIZE1 11 
#define SIZE2 60 
#define SIZE3 100 

void menu(){
    printf("choose one of the following option:\n"
        "1 - to add a new member\n"
        "2 - to add a new book\n"
        "3 - to print all members information\n"
        "4 - to print all books information\n"
        "5 - to quit \n please enter your choice:");
	   
	scanf_s("%d", &choice);
	
}


void newMember(struct Member members[], int size, int count);
int check_id(struct Member members[], int count,int id);
void newbook(struct Book books[], int size, int count);
int check_bookID(struct Book books[], int count,int id);
void printmembers(struct Member members[], int size);
void printbook(struct Book books[], int size);
void menue();

struct Member {
    int id;
    char name[SIZE2];
    char phone[SIZE1];
};
struct Book {
    int id;
    char title[SIZE2];
    char author[SIZE2];
    int year;
    int memberID;
};


void newMember(struct Member members[], int size, int count) {
   
    int userinput;
    printf("Enter member ID: ");
    scanf_s("%d", &userinput);

    if (check_id(members, count, userinput) == 0)       // Check if ID exists in the list 
    {
        members[count].id = userinput;

        printf("Enter member name: ");
        scanf_s("%s", &members[count].name[count], 59); // Read a string 

        printf("Enter phone number: ");
        scanf_s("%s", &members[count].phone[count], 59);
        ++count;
        // Increment the index 
        printf("Member added successfully!\n");
    }
    else {
        printf("The user already exists!\n");
    }
    
}
int check_id(struct Member members[], int cou, int id) {
    for (int i = 0; i <= cou; i++) {
        if (members[i].id == id) {
            return 1; // Member ID found 
        }
    }
    return 0; // Member ID not found 
}
void newbook(struct Book books[], int size, int count) {
    int userInput;
    printf("Enter book ID: ");
    scanf_s("%d", &userInput);

    if (check_bookID(books, count, userInput) == 0) {
        books[count].id = userInput;

        printf("Enter book title: ");
        scanf_s(" %s", books[count].title, 59);//read string with spaces

        printf("Enter book author: ");
        scanf_s(" %s", books[count].author, 59);

        printf("Enter year of publication: ");
        scanf_s("%d", &books[count].year);

        printf("Enter your membership id to borrow or 0 if not");
        scanf_s("%d", &books[count].memberID);

        ++count;
        
        printf("Book added successfully!\n");
    }
    else{
        printf("The book already exists!\n");
    }

}
int check_bookID(struct Book books[], int cou, int id) {
    for (int i = 0; i <= cou; i++) {
        if (books[i].id == id) {
            return 1; // Book ID found 
        }
    }
    return 0; // Book ID not found 
}



void printmembers(struct Member members[], int size) {
    if (size == 0) {
        printf("member list is empty\n");
        return;
    }
    else {
        for (size_t i = 0; i < size; i++) {
            printf("%d\t\t%s\t\t%s\n", members[i].id, members[i].name, members[i].phone);
        }
    }

}


void printbook(struct Book books[], int size){
if (size == 0) {
        printf("Booklist is empty\n");
        return;
    }
    else {
        for (size_t i = 0; i < size; i++) {
            printf("%d\t\t%s\t\t%s\t\t%d\t\t ", books[i].id, books[i].title, books[i].author, books[i].year);
            printf("%s\n", books[i].memberID == 0 ? "Available" : "Borrowed by member");
            if (books[i].memberID != 0) {
                printf("%d", books[i].memberID);
            }

        
        }
    }

}


int main(void) {

    struct Member memberlist[SIZE2];
    struct Book Booklist[SIZE2];
    int memberCount = 0, bookcount = 0;

    do {
        menu();
        switch (choice) {
        case 1:
            if (memberCount < SIZE2) {
                newMember(memberlist, SIZE2, memberCount);
                ++memberCount;
            }
            else {
                printf("Member list is full!\n");
            }
                break;
            
        case 2:
            if (bookcount<SIZE2){
                newbook(Booklist, SIZE2, bookcount);
                ++bookcount;
            }
            else {
                
                printf("Book list is full!\n");
            }
            break;
        case 3:
            printmembers(memberlist, memberCount);
            break;

        case 4:
            printbook(Booklist, bookcount);
            break;

        case 5:

            printf("exiting program");
            break;

        default:
            printf("invalid choice. try again\n");

            }
        } while (choice != 5);



    } 


   
    

  

