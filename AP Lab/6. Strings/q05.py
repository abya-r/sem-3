def str_length(s):
    count = 0
    for ch in s:
        count += 1
    return count

s = input("Enter string: ")
print("Length:", str_length(s))