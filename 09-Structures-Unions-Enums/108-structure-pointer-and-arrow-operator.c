#include <stdio.h>
struct Book {
    char title[100];
    float price;
};
int main(void) {
    struct Book b;
    struct Book *p = &b;
    if (scanf("%99s%f", b.title, &b.price) != 2)
        return 1;
    printf("Title: %s\nPrice: %.2f\n", p->title, p->price);
    return 0;
}