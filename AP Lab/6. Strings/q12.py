from getpass import getpass

word = getpass("Enter the secret word: ").lower()

guessed = ""
wrong = ""
attempts = 6
display = "*" * len(word)

print("word is", display, "its length is", len(word))
while attempts > 0 and "*" in display:
    print("You have", attempts, "attempts left")
    ch = input("Enter a char(lowercase): ")
    if ch in word:
        print("correct..")
        guessed += ch
    else:
        wrong += ch
        attempts -= 1
        print("Previous guess:", wrong)
        print("try again...")
    display = ""
    for c in word:
        if c in guessed:
            display += c
        else:
            display += "*"
    print("word is", display)

if "*" not in display:
    print("Congratulations! you got the word")
else:
    print("Out of attempts. The word was", word)