nums = [1, 2, 2, 2, 3, 4]
target = 2
firstIndex = -1
lastIndex = -1
left=0
right=len(nums)-1
mid = 0

while(left<=right):
  mid = left+(right-left)//2
  if(nums[mid]==target):
    firstIndex = mid
    right = mid-1
  elif(nums[mid] > target):
    right = mid-1
  else:
    left = mid+1

left=0
right=len(nums)-1
mid=0
while(left<=right):
  mid = left+(right-left)//2
  if(nums[mid]==target):
    lastIndex = mid
    left = mid+1
  elif(nums[mid] > target):
    right = mid-1
  else:
    left = mid+1

print(firstIndex)
print(lastIndex)