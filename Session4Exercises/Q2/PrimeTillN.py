# Print all primes till input number 

def primesTillN():
    try:
        n = int(input("Enter a number to print primes till: "))
    except ValueError:
        return "Please enter a valid number"

    primes = []

    for i in range(2, n + 1):
        is_prime = True
        for j in range(2, int(i ** 0.5) + 1):
            if i % j == 0:
                is_prime = False
                break
        if is_prime:
            primes.append(i)

    return primes

print(primesTillN())