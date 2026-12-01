import math
import time

def prime_factorisation(n):
    factors = []
    t1 = time.time()
    n1 = math.isqrt(n)
    print(f"n1: {n1}")
    for i in range(n1+1,1,-1):
        if n%i==0:
            factors.append(i)
    t2 = time.time()
    print(f"factors: {factors}")
    print(f"Time taken: {t2-t1} seconds")
    prime_factors = []
    for i in factors:
        if is_prime(i):
            prime_factors.append(i)
    return prime_factors

def is_prime(n):
    if n<2:
        return False
    for i in range(2,math.isqrt(n)+1):
        if n%i==0:
            return False
    return True

print(prime_factorisation(30))
# print(prime_factorisation(13195))
# print(prime_factorisation(600851475143))



def largestPrimeFactor(n):
    largestPrime = -1
    # Check for factors of 2
    while n % 2 == 0:
        largestPrime = 2
        n //= 2
    # Check for odd factors starting from 3
    i = 3
    arr = []
    arr.append(i)
    while i * i <= n:
        while n % i == 0:
            largestPrime = i
            arr.append(i)
            n //= i
        i += 2
    # If n is still greater than 2, it is a prime number itself
    if n > 2:
        largestPrime = n
    print(f"The array is {arr}")
    return largestPrime

# Example usage:
number = 600851475143
result = largestPrimeFactor(number)
print(f"The largest prime factor of {number} is {result}")