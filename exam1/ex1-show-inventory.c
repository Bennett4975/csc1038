/*
Program: show-inventory
author: william bennett
date: 31/10/2024

This program will take the names, stock, prices and an integer 0 or 1 to determine whether its discounted or not of various products.
It will then print this information product by product displaying all necessary details.

I will achieve this by:
Setting up two structures
A Product structure which will contain each products name, stock, price and a binary number to determine whether its discounted
A Products structure which will contain 100 instances of Product structures.

I will then create a function to pass in all the products which will pass each individual product to another funtion to be printed.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Products Products;
typedef struct Product Product;          // I wont have to write struct every time i want to initialise a structure

struct Product
{
    char name[20];
    int stock;             // contains each necessary piece of data
    float price;
    int discount;
};

struct Products
{
    Product product[100];    // contains 100 product strucures. Allows me to group all products into one struct

};

void printproduct(Product product) // prints each individual product and determines whether the item is discounted or not
{
    if(product.discount == 0)
    {
        printf("%s,%i,%.2f,No Discount\n", product.name, product.stock, product.price);
    }
    if(product.discount == 1)
    {
        printf("%s,%i,%.2f,Discounted\n", product.name, product.stock, product.price);
    }
}

void printproducts(Products products, int len)
{
    for(unsigned int i = 0; i < len; i++)
    {
        printproduct(products.product[i]);  // goes through each product in the structure and prints them with the function above until i reaches the length
    }
}


int main(int argc, char *argv[])
{
    Products products; // initialises a products structure containing 100 product structures
    int j = 0; // initialise variable to determine which product within the structre we want to assign arguments to. Will later function as the length of initialised structures.
    for(unsigned int i = 1; i < argc; i+=4)
    {
        strcpy(products.product[j].name, argv[i]);  // i starts at 1 as we want to assign the 2nd arugment to be the 1st products name and so on
        products.product[j].stock = atoi(argv[i + 1]);  //every 5th argument will be the next products name, so we know every arguemnt in intervals of 4 will be each of these variables respectively 
        products.product[j].price = atof(argv[i + 2]);
        products.product[j].discount = atoi(argv[i + 3]);
        j++;                                              //j will go up by 1 in every iteration of the loop to move onto the next product
    }
    printproducts(products, j);  // send the product and length to be printed

    return 0;
}
