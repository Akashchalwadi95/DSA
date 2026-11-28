nums = [1, 2, 2, 2, 3, 4]
target = 2
firstIndex = -1
lastIndex = 0

for i, num in enumerate(nums):
  if(num==target):
    if(firstIndex == -1):
      firstIndex = i
    lastIndex = i

print(firstIndex)
print(lastIndex)