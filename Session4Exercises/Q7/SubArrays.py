# Perform array rotations k times and then find max sub-array sum

def subarrays():
    try:
        arr = list(map(int, input("Enter the array elements separated by space: ").strip().split()))
        k = int(input("Enter the number of rotations: "))
    except ValueError:
        return "Please enter valid numbers"

    k = k % len(arr)
    arr = arr[k:] + arr[:k]

    print(f"Array after {k} rotations: {arr}")

    maxSum = 0
    currentSum = 0

    for i in arr:
        currentSum += i
        if maxSum < currentSum:
            maxSum = currentSum
        if currentSum < 0:
            currentSum = 0

    return maxSum

print(subarrays())