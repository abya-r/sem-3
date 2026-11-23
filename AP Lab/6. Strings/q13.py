rows, cols = input("Enter two values (rows cols): ").split()
rows = int(rows)
cols = int(cols)

for i in range(rows):
    row = []
    for j in range(cols):
        row.append(i * j)
    print(row)