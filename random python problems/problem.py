'''prime factorisation'''
import time

def prime_factorisation(n):
    factors = []
    t1 = time.time()
    for i in range(1,n+1):
        if n%i==0:
            factors.append(i)
    t2 = time.time()
    print(f"Time taken: {t2-t1} seconds")
    return factors

print(prime_factorisation(600851475143))