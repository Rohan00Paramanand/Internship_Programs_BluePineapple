# Write a python function to identify non-prime numbers.

from math import sqrt

def nonPrime(num):
    if num < 0:
        return "Please enter a positive number"
    
    isPrime = False
    for i in range(2, int(sqrt(num)) + 1):
        if num % i == 0:
            isPrime = True
    if isPrime:
        return False
    else:
        return True

print(nonPrime(10))
print(nonPrime(11))
print(nonPrime(-5))