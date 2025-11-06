
#include <stdio.h>

struct book {
    char title[50];
    int pages;
    float price;
};

int main() {
    struct book b[10];  // Array to store information for 10 books
    int i;

    // Loop to take input for each book
    for (i = 0; i < 10; i++) {
        
        // Using scanf to take input for title, pages, and price
        scanf("%s %d %f", b[i].title, &b[i].pages, &b[i].price);
    }

    // Loop to display the book information
    printf("\nBook Details:\n");
    for (i = 0; i < 10; i++) {
        printf("Book %d: Title = %s, Pages = %d, Price = %.2f\n", 
               i + 1, b[i].title, b[i].pages, b[i].price);
    }
}
