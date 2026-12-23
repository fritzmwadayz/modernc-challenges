#quicksort.py

nums = [1,5,23,9,5,0,45,9,11,64,8,7,4,7,6]

def quicksort(nums):
	if len(nums) < 2:
		return nums
	else:
		pivot = nums[len(nums)//2]

		left = []
		right = []
		middle = []

		for num in nums:
			if num < pivot:
				left.append(num)
			elif num > pivot:
				right.append(num)
			else:
				middle.append(num)

		return quicksort(left)+middle+quicksort(right)

def quicksort1(nums, low, high):
	if high - low < 2:
		return nums

	mid = low + (high - low) // 2
	pivot = nums[mid]
	i, j = low, high - 1

	while i <= j:
		while nums[i] < pivot:
			i += 1
		while nums[j] > pivot:
			j -= 1
		if i <= j:
			nums[i], nums[j] = nums[j], nums[i]
			i += 1
			j -= 1

	quicksort1(nums, low, j+1)
	quicksort1(nums, i, high)

	return nums

import random
for _ in range(1000):
    nums = [random.randint(0, 9) for _ in range(random.randint(0, 12))]
    expected = sorted(nums)
    quicksort1(nums, 0, len(nums))
    assert nums == expected, (nums, expected)
print("all good")

#print(quicksort1(nums))
#print(quicksort1([7,2,4]))
#print(nums[1:])