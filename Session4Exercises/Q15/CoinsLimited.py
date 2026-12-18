# Minimum number of coins - limited coins

def min_coins(amount):
    coins = [10, 5, 2, 1, 0.5, 0.25]
    names = ["Rs. 10", "Rs. 5", "Rs. 2", "Rs. 1", "Rs. 0.5", "Rs. 0.25"]
    limits = [5, 10, 20, 50, 100, 200]

    if amount < 0:
        return "Please enter a valid amount"

    result = ""
    count = 0

    for i in range(len(coins)):
        count = 0
        while amount >= coins[i] and count < limits[i]:
            count += 1
            amount -= coins[i]

        if count > 0:
            result += f"{names[i]} x {count}\n"

    if amount != 0:
        return "Available amount cannot be reduced by current denominations"
    else: 
        return result

print(min_coins(float(input("Enter an amount: "))))