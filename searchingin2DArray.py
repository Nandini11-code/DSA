arr = [[1,2,3],[4,5,6]]
key = 5

for i in range(len(arr)):
    for j in range(len(arr[i])):
        if arr[i][j] == key:
            print("Found at:", i, j)