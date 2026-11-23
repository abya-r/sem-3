s = input("enter string: ")
for ch in s:
    if s.count(ch)==1:
        print("first non-repeating character: ", end="")
        print(ch)
        break
else:
    print("no non-repeating character")
