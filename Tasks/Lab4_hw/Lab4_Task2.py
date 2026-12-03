def caclulateKol(a):
    return len(a)

def chooseFirst(kolA,kolB):
    return kolA <= kolB

a,b=set(),set()
n=int(input())
for _ in range(n):
    a.add(int(input('В первое множество: ')))

for _ in range(n):
    b.add(int(input('Во второе множество: ')))

kolA,kolB=caclulateKol(a),caclulateKol(b)
firstIsA = chooseFirst(kolA,kolB)

if firstIsA: first = a
else: first = b

print(first)
