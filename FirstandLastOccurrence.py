arr = [1,2,3,2,4,2]
key = 2

first = -1
last = -1

for i in range(len(arr)):
    if arr[i] == key:
        if first == -1:
            first = i
        last = i

print("First:", first)
print("Last:", last)