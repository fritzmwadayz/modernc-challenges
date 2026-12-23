'''
CHALLENGE 3 π
Compute the N first decimal places of π .
'''
import math

pi = math.pi

print(pi)

def first_n(n):
	result = []
	a, b = 355, 113

	for _ in range(n):
		result.append(a // b)
		a = (a % b) * 10
	return result

#print(first_n(1000_000_0))