def is_vowel(ch):
    vowels = "aeiouAEIOU"
    for v in vowels:
        if ch == v:
            return True
    return False

def translate(text):
    result = ""
    for ch in text:
        if ch.isalpha() and not is_vowel(ch):
            result += ch + "o" + ch
        else:
            result += ch
    return result

text = input("Enter text: ")
print(translate(text))


# METHOD-II

def translate(text):
    vowels = "aeiouAEIOU"
    pieces = []
    for ch in text:
        if ch.isalpha() and ch not in vowels:
            pieces.append(ch + "o" + ch)
        else:
            pieces.append(ch)
    return "".join(pieces)

text = input("Enter text: ")
print(translate(text))