#merge_sort.py
"""
Merge Sort is a divide-and-conquer algorithm.
It divides the input list of length n in half successively until there are n lists of size 1.
Then, pairs of lists are merged together with the smaller first element among the pair of lists
being added in each step. Through successive merging and through comparison of first elements,
the sorted list is built.
"""

def merge(X, Y):
	" merge two sorted lists "
	i = j = 0
	output = []
	while i < len(X) and j < len(Y):
		if X[i] <= Y[j]:
			output.append(X[i])
			i += 1
		else:
			output.append(Y[j])
			j += 1
	output += X[i:] + Y[j:]
	return output

def mergeSort(A):
	if len(A) <= 1:
		return A
	mid = len(A) // 2
	return merge(mergeSort(A[:mid]), mergeSort(A[mid:]))

def verifySort(Z):
	i = 0
	while i+1<len(Z):
		if Z[i] > Z[i+1]:
			return "Sort is inaccurate"
		i += 1
	return "Sort is accurate"

if __name__ == "__main__":
	# Generate 20 random numbers and sort them
	#A = [randint(1, 100) for i in xrange(20)]
	A = [1,1,8,4,6,3,7,9,0,4,4,6,3]
	print(A)
	result = mergeSort(A)
	print(result)
	print(verifySort(A))
	print(verifySort(result))