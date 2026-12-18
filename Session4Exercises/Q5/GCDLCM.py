# Calculate GCD and LCM

def gcdlcm():
    try:
        num1 = int(input("Enter the first number: "))
        num2 = int(input("Enter the second number: "))

    except ValueError:
        return "Please enter valid numbers"

    minimum = min(num1, num2)
    for i in range(minimum, 0, -1):
        if num1 % i == 0 and num2 % i == 0:
            gcd = i
            break
    lcm = (num1 * num2) // gcd

    return f"GCD: {gcd}, LCM: {lcm}"

print(gcdlcm())