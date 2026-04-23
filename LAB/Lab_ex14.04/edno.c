#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Book{

int book_id;
char title[25];
char author[25];
float price;
int quantity;
char category[25];

};

struct Customer{

char name[30];
int phone_number;
float spent_money;



};

void print_book (struct Book book){

printf("Book id: %d \n", book.book_id );
printf("Book title: %s\n", book.title);
printf("Book author: %s\n", book.author);
printf("Book price: %f\n", book.price);
printf("Book quantity: %d\n",book.quantity);
printf("Book category: %s\n", book.category);
}

void search_by_title(struct Book book, char searched_title[25]) {
    if (strcmp(book.title, searched_title) == 0) {
        printf("Book id: %d \n", book.book_id);
        printf("Book title: %s\n", book.title);
        printf("Book author: %s\n", book.author);
        printf("Book price: %.2f\n", book.price); 
        printf("Book quantity: %d\n", book.quantity); 
        printf("Book category: %s\n", book.category);
    } else {
        printf("Not found.\n");
    }
}

void sell_book(struct Book books[], int book_count, struct Customer customers[], int customer_count) {
    int id, found_book = -1, found_customer = -1, quantity;
    char cust_name[50];

    printf("Book id: ");
    scanf("%d", &id);
    printf("Customer name: ");
    scanf("%s", cust_name);
    printf("Number of required books: ");
    scanf("%d", &quantity);

    for (int i = 0; i < book_count; i++) {
        if (books[i].book_id == id) {
            found_book = i;
            break;
        }
    }

    if (found_book == -1) {
        printf("Error: Such book does not exist!\n");
        return;
    }
    if (books[found_book].quantity < quantity) {
        printf("Error: No enough books available (In stock: %d)\n", books[found_book].quantity);
        return;
    }

    for (int j = 0; j < customer_count; j++) {
        if (strcmp(customers[j].name, cust_name) == 0) {
            found_customer = j;
            break;
        }
    }

    if (found_customer == -1) {
        printf("Error: This client is not found!\n");
        return;
    }

    books[found_book].quantity -= quantity;
    customers[found_customer].spent_money += (books[found_book].price * quantity);

    printf("The sale is successful!\n");
}

void find_most_expensive(struct Book books[], int book_count) {
    if (book_count == 0) {
        printf("We have no books available.\n");
        return;
    }

    int max_idx = 0; 

    for (int i = 1; i < book_count; i++) {
        if (books[i].price > books[max_idx].price) {
            max_idx = i;
        }
    }

    printf("The most expensive book: \n");
    printf("Title: %s\n", books[max_idx].title);
    printf("Price: %.2f euro.\n", books[max_idx].price);
    printf("Author: %s\n", books[max_idx].author);
}

void show_by_category(struct Book books[], int book_count) {
    char search_cat[30];
    int found = 0;

    printf("Enter a category: ");
    scanf("%s", search_cat);

    printf("\n Books in this category '%s' \n", search_cat);
    for (int i = 0; i < book_count; i++) {
        if (strcmp(books[i].category, search_cat) == 0) {
            printf("ID: %d  Title: %s  Price: %.2f\n", 
                    books[i].book_id, books[i].title, books[i].price);
            found = 1;
        }
    }

    if (found == 0) {
        printf("No books are found in this category.\n");
    }
}

void store_statistics(struct Book books[], int book_count) {
    if (book_count == 0) {
        printf("No data available for statistics.\n");
        return;
    }

    int total_quantity = 0;
    float total_value = 0;
    float sum_prices = 0;

    for (int i = 0; i < book_count; i++) {
        total_quantity += books[i].quantity;
        total_value += (books[i].price * books[i].quantity); 
        sum_prices += books[i].price; 
    }

    printf("\n Statistics \n");
    printf("Total quantity in stock: %d\n", total_quantity);
    printf("Total value of all books: %.2f euro.\n", total_value);
    printf("Average price of the books: %.2f euro.\n", sum_prices / book_count);
}

void sort_books_by_price(struct Book books[], int book_count) {
    struct Book temp;

    for (int i = 0; i < book_count - 1; i++) {
        for (int j = 0; j < book_count - i - 1; j++) {
            if (books[j].price > books[j + 1].price) {
                temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }

    printf("\nThe books have just been sorted by price successfully!\n");
}

int main(){


struct Book books[3] = {
        {101, "Pod Igoto", "Ivan Vazov", 25.50, 10, "Classic"},
        {102, "Harry Potter", "J.K. Rowling", 35.20, 5, "Fantasy"},
        {103, "The Hobbit", "J.R.R. Tolkien", 18.00, 8, "Fantasy"}
    };
    int book_count = 3;

    struct Customer customers[2] = {
        {"Ivan", 888123, 0.0},
        {"Maria", 888456, 0.0}
    };
    int customer_count = 2;

    int wanted_operation;

    printf("-- Welcome to our book store! --\n");
    printf("Choose option (1-7):\n");
    printf("1.Print information for all books \n");
    printf("2.Search by title \n");
    printf("3. Sell a book\n");
    printf("4.The most expensive book \n");
    printf("5.Show a book of a category \n");
    printf("6.Statistics for our book store \n");
    printf("7. Sort by price\n");
    printf("Your choice: ");
    
    if (scanf("%d", &wanted_operation) != 1) return 1;

    switch (wanted_operation) {
        case 1:
            for (int i = 0; i < book_count; i++) {
                print_book(books[i]);
                printf("--------------------\n");
            }
            break;
        case 2: {
            char title[25];
            printf("Enter a title: ");
            scanf("%s", title); 
            int found = 0;
            for(int i = 0; i < book_count; i++) {
                if (strcmp(books[i].title, title) == 0) {
                    search_by_title(books[i], title);
                    found = 1;
                }
            }
            if(found ==0) printf("The book is not found.\n");
            break;
        }
        case 3:
            sell_book(books, book_count, customers, customer_count);
            break;
        case 4:
            find_most_expensive(books, book_count);
            break;
        case 5:
            show_by_category(books, book_count);
            break;
        case 6:
            store_statistics(books, book_count);
            break;
        case 7:
            sort_books_by_price(books, book_count);
            for (int i = 0; i < book_count; i++) {
                printf("%s - %.2f euro.\n", books[i].title, books[i].price);
            }
            break;
        default:
            printf("Invalid choice!\n");
            break;
    }

    return 0;
}
