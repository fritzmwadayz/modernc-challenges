def F(x):
	return x*x

def f(x, h):
	
	return (F(x + h) - F(x)) / h

h1 = 0.00000000000000001
h2 = 0.000000000000001
h3 = 0.0000000000001
h4 = 0.00000000001
h5 = 0.000000001
h6 = 0.0000001
h7 = 0.00001
h8 = 0.001
h9 = 0.1

print(f'Base: {F(4)}')
print(f'A: {f(4,h1)}')
print(f'B: {f(4,h2)}')
print(f'C: {f(4,h3)}')
print(f'D: {f(4,h4)}')
print(f'E: {f(4,h5)}')
print(f'F: {f(4,h6)}')
print(f'G: {f(4,h7)}')
print(f'H: {f(4,h8)}')
print(f'I: {f(4,h9)}')

for x in [1, 2, 4, 8, 16, 32]:
    print(f'x={x}, numerical={f(x, 0.00001)}')