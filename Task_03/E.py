A, B = input().split()
x = A * int(B)
y = B * int(A)
ans = x if x < y else y
print(ans)