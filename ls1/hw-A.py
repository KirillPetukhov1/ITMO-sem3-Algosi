n, m = [int(e) for e in input().split()]

mx = []

for i in range(n):
    mx.append([int(e) for e in input().split()])
    
mx_c = []

for i in range(n+2):
    mx_c_t = []
    for j in range(m+2):
        mx_c_t.append(int(not j % (m+1)))
    mx_c.append([1] * (m+2) if not i % (n+1) else mx_c_t)
    
out = []

ni = 0
mi = 0

for i in range(n*m):
    out.append(mx[ni][mi])
    mx_c[ni+1][mi+1] = 1
    
    if not mx_c[ni+1][mi+2]:
        mi += 1
    elif not mx_c[ni+2][mi+1]:
        ni += 1
    elif not mx_c[ni+1][mi]:
        mi -= 1
    elif not mx_c[ni][mi+1]:
        ni -= 1
            
    
print(" ".join([str(e) for e in out]))



# 4 4
# 1 2 3 4
# 4 5 6 5
# 7 8 9 6
# 8 9 9 1