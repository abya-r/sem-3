def isVowel(ch):
    return ch.lower() in "aeiou"
ch = input("enter character: ")
if (isVowel(ch)):
    print("it is a vowel")
else:
    print("it is not a vowel")
