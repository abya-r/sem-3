def max_of_three(a,b,c):
    if a>b and a>c:
        return a
    if b>a and b>c:
        return b
    return c
a, b, c = int(input("enter 3 numbers: ")), int(input()), int(input())
print(f"max_of_three(a,b,c) = {max_of_three(a,b,c)}")
