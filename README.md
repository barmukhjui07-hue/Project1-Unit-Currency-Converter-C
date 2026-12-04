# Unit and Currency Converter (C):
A lightweight, menu-driven command-line program written in C that converts temperatures from Celsius to Fahrenheit and Indian Rupees (INR) to US Dollars (USD). Built as Day 1 of a 5-day C programming mini-project series.

## Features
- **Temperature Conversion:** Converts Celsius to Fahrenheit (`(C × 9/5) + 32`).
- **Currency Conversion:** Converts INR to USD using a static exchange rate (`1 USD = 85.0 INR`) with input validation against negative amounts.
- **Interactive Menu:** Simple console prompts for selecting conversions or exiting.

### Temperature Conversion
text
1. Temperature conversion (Celsius to Fahrenheit)
2. Currency conversion (INR to USD)
3. Exit
Eg- Enter your choice: 1
Enter temperature in Celsius: 25
Result: 77.00 F

## How to Compile and Run
1. **Compile using GCC:**
   ```bash
   gcc unit_currency_converter.c -o converter
