def maksimal(a, b):
    if a > b:
        return a
    return b

def minimal(a, b):
    if a < b:
        return a
    return b

n = int(input())
data = list(map(int, input().split()))
maks = data[0]
minim = data[0]

for i in range(n):
    maks = maksimal(maks, data[i])
    minim = minimal(minim, data[i])

print(maks, minim)