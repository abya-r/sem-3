try:
    a = eval(input("enter list1: "))
    b = eval(input("enter list2: "))

    if not isinstance(a, list) or not isinstance(b, list):
        raise TypeError("both inputs must be lists")

    s = []
    for i in range(max(len(a), len(b))):
        try:
            s.append(a[i] + b[i])
        except IndexError:
            # one list ran out; copy the remaining element from the longer one
            s.append(a[i] if i < len(a) else b[i])

    print("sum list =", s)

except (NameError, SyntaxError):
    print("invalid input: enter lists like [1, 2, 3]")
except TypeError as e:
    print("type error:", e)