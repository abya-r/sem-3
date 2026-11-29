try:
    a = int(input("enter a: "))
    b = int(input("enter b: "))
    s = a+b
    print("(a+b)%(a-b) =", s%(a-b))
except ValueError:
    print("invalid integer input")
except ZeroDivisionError:
    print("division by zero not possible")
