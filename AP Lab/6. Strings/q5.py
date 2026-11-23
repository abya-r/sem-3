def strlength(s):
    c = 0
    for _ in s:
        c +=1
    return c
s = input("enter string: ")
print(f"strlength(s) = {strlength(s)}")
