s = input("Enter string: ")
found = []
for ch in s:
    if ch == "[" and "list" not in found:
        found.append("list")
    elif ch == "(" and "tuple" not in found:
        found.append("tuple")

output = []
for i in range(len(found)):
    if found[i] == "list" and i == 0:
        output.append("List")
    else:
        output.append(found[i])

if output:
    print(", ".join(output))
else:
    print("Neither list nor tuple")

# II

s = input("Enter string: ")
l = s.find("[")
t = s.find("(")

if l != -1 and t != -1:
    if l < t:
        print("List, tuple")
    else:
        print("tuple, list")
elif l != -1:
    print("List")
elif t != -1:
    print("tuple")
else:
    print("Neither list nor tuple")

# III

s = input("Enter string: ")
l = s.find("[")
t = s.find("(")

has_list = l != -1 and s.find("]", l) != -1     # "]" must come after "["
has_tuple = t != -1 and s.find(")", t) != -1    # ")" must come after "("

if has_list and has_tuple:
    if l < t:
        print("List, tuple")
    else:
        print("tuple, list")
elif has_list:
    print("List")
elif has_tuple:
    print("tuple")
else:
    print("Neither list nor tuple")