try:
    a = eval(input("enter list1: "))
    b = eval(input("enter list2: "))
except NameError:
    print("invalid input")
s = []
try:
    for i in range(len(a)):
        try:
            s.append(a[i]+b[i])
        except IndexError:
            if (len(a)>len(b)):
                s.append(a[i])
            else:
                s.append(b[i])
    print(s)

except NameError:
    print()
