s = input("Enter a dictionary, e.g. {1: 2, 3: 4}: ")
d = {}
for pair in s.strip("{} ").split(","):
    k, v = pair.split(":")
    d[int(k)] = int(v)
print("dictionary of length", len(d))
print(d)

# M-II

def convert(x):
    x = x.strip()
    try:
        return int(x)
    except ValueError:
        return x.strip("'\"")

s = input("Enter a dictionary, e.g. {1: 'a', 2: 'b'}: ").strip()
items = s[1:-1].split(",")      # remove { } and split on commas
d = {}
for item in items:
    if item.strip() != "":
        k, v = item.split(":")
        d[convert(k)] = convert(v)

print("dictionary of length", len(d))
print(d)