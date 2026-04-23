#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    double price;
    int id;
} Product;

typedef struct {
    char address[100];
    int productId;
} Order;

int main() {
    Product stock[100];      //masiw ot strukturata Product
    int stockCount = 0;

    Order waiting[100];
    int waitingCount = 0;

    char command[20];

    while (1) {
        scanf("%s", command);

        if (strcmp(command, "END") == 0) {
            break;
        }

        if (strcmp(command, "Product") == 0) {
            Product p;
            scanf("%s %lf %d", p.name, &p.price, &p.id);

            int fulfilled = 0;
            for (int i = 0; i < waitingCount; i++) {
                if (waiting[i].productId == p.id) {
                    printf("Client %s ordered %s\n", waiting[i].address, p.name);
                    
                    for (int j = i; j < waitingCount - 1; j++) {
                        waiting[j] = waiting[j + 1];
                    }
                    waitingCount--;
                    fulfilled = 1;
                    break; 
                }
            }

            if (!fulfilled) {
                stock[stockCount++] = p;
            }

        } else if (strcmp(command, "Order") == 0) {
            Order o;
            scanf("%s %d", o.address, &o.productId);

            int found = 0;
            for (int i = 0; i < stockCount; i++) {
                if (stock[i].id == o.productId) {
                    printf("Client %s ordered %s\n", o.address, stock[i].name);
                    
                    for (int j = i; j < stockCount - 1; j++) {
                        stock[j] = stock[j + 1];
                    }
                    stockCount--;
                    found = 1;
                    break;
                }
            }

            if (!found) {
                waiting[waitingCount++] = o;
            }
        }
    }

    return 0;
}