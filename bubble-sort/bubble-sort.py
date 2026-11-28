
#General overview of bubble sort -> picks a number, starting with index 0, and compares it to the next index, if its bigger it swaps places, if not it moves on to the next index. This process is repeated until the list is sorted.

dirtySet = [64, 34, 25, 12, 22, 11, 90, 25, -5, 0]


def checkSort(arr):
    for index in range(len(arr) - 1):
        if arr[index] > arr[index + 1]:
            return False
    return True
            
        

def bubbleSort(arr):
    while(True):
        for startingIndex in range(len(arr) - 1):
            for index in range(startingIndex,len(arr) - 1):
                if(arr[index] > arr[index + 1]):
                    curr = arr[index]
                    next = arr[index + 1]

                    arr[index] = next
                    arr[index + 1] = curr
                else:
                    break
        if checkSort(arr) == True:
            break
                        
    return arr

print(f"Starting Array: {dirtySet}")
print(f"Sorted Array: {bubbleSort(dirtySet)}")