try:
    a = int(input("enter a: "))
    b = int(input("enter b: "))
    s = a + b
    d = a - b
    print("(a+b) % (a-b) =", s % d)
except ValueError:
    print("invalid integer input")
except ZeroDivisionError:
    print("a - b is 0 (a equals b), so division by zero is not possible")