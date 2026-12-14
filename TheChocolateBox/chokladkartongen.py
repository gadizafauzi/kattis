n = int(input())
cokelat = list (map(int, input().split()))

total=0

for i in range (1,n):
    if cokelat[i] > cokelat[i-1]:
        total+=1
        
print(total)