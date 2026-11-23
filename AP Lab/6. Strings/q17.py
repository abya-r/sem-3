s = input("Enter a tuple: ")
items = s.strip("() ").split(",")
t = tuple(int(x) for x in items)
print("tuple of length", len(t))
print(t)

# M-II

s = input("Enter a tuple: ").strip()
items = s[1:-1].split(",")      # remove ( ) and split on commas
t = []
for x in items:
    if x.strip() != "":
        t.append(int(x))
t = tuple(t)
print("tuple of length", len(t))
print(t)