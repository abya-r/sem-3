s = input("Enter a list: ")
items = s.strip("[] ").split(",")
l = [int(x) for x in items]
print("list of length", len(l))
print(l)

# M-II

s = input("Enter a list: ").strip()
items = s[1:-1].split(",")      # remove [ ] and split on commas
l = []
for x in items:
    if x.strip() != "":
        l.append(int(x))
print("list of length", len(l))
print(l)