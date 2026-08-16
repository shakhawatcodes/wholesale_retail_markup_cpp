# Retail Price Calculator

This is a simple C++ program that calculates the retail price of an item from its wholesale cost and markup percentage.

## What this program does

First, the program asks the user for:

* Wholesale price
* Markup percentage

Then it calculates the retail price and shows the result.

For example, if the wholesale price is `5` and the markup is `50%`, the retail price will be `7.5`.

The calculation is:

```text id="bq2z8a"
Retail Price = Wholesale Price + (Wholesale Price × Markup / 100)
```

## Input Validation

The program also checks the input.

If the user enters a negative wholesale price or a negative markup percentage, it won't accept it. Instead, it will ask the user to enter the value again.

## Function Used

I used a separate function called `calculateRetail` to calculate the retail price.

```cpp id="h8xj2d"
float calculateRetail(float wholesaleCost, float markupPercentage);
```

The function takes the wholesale cost and markup percentage and returns the final retail price.

## Example

```text id="v6tr9x"
Enter Wholesale Price: 5
Enter Markup Percentage: 50
Retail = 7.5
```

## Language

C++

## How to Run

Compile the program with any C++ compiler and run it.

For example:

```bash id="4n8x7m"
g++ main.cpp -o retail
./retail
```
## Author
Mohammad Shakhawat Hossain
EEE,AUST

That's it! The program will ask for the wholesale price and markup percentage and calculate the retail price.
