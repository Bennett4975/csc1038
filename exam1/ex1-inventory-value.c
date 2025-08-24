/*
Program: show-inventory
author: william bennett
date: 31/10/2024

This program will take the names, stock, prices and an integer 0 or 1 to determine whether its discounted or not of various products.
It will then print the total value of stock for all products in the products structure.

I will achieve this by:
Setting up two structures
A Product structure which will contain each products name, stock, price and a binary number to determine whether its discounted
A Products structure which will contain 100 instances of Product structures.

I wil then create a function to calculate each products value multiplied by its stock and add it to a variable called total which will be returned when all products have had their stock values computed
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

float stockvalue(Products products, int len)
{
    float total = 0; // this will be the total of all stock values than we return at the end of the function
    for(unsigned int i = 0; i < len; i++)
    {
        if(products.product[i].discount == 0) // passes if no discount is applied
        {
            total += (products.product[i].price * products.product[i].stock); // add the stock of the product mulitpled by the value of the product for the ith product in the structure
        }

        if(products.product[i].discount == 1) // passes if discount is applied
        {
            total += ((products.product[i].price * 0.9) * products.product[i].stock); // added the total stock value discounted at a rate of 10% to the total
        }
    }
    return total;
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
    float value = stockvalue(products, j); // calling the function and assigning the returned number to this floating point number
    printf("%.2f\n", value);
    return 0;
}
