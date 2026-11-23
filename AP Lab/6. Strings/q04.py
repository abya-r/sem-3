def max_of_three(a, b, c):
    if a >= b and a >= c:
        return a
    elif b >= a and b >= c:
        return b
    else:
        return c

a = float(input("Enter a: "))
b = float(input("Enter b: "))
c = float(input("Enter c: "))
print("Largest:", max_of_three(a, b, c))