def is_member(x, a):
    for item in a:
        if item == x:
            return True
    return False

a = input("Enter list values separated by space: ").split()
x = input("Enter value to search: ")
print(is_member(x, a))