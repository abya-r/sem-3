def count(s):
    if not s:
        return 0
    return (s[0]=='a') + count(s[1:])
s = input()
print(count(s))
