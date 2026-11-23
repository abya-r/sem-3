s = input("Enter string: ")
freq = {}
for ch in s:
    if ch in freq:
        freq[ch] += 1
    else:
        freq[ch] = 1

result = None
for ch in s:
    if freq[ch] == 1:
        result = ch
        break

if result is None:
    print("No non-repeating character")
else:
    print("First non-repeating character:", result)