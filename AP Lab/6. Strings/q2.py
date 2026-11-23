def prime(a,b):
    for n in range (a, b+1):
        if n>1 and all (n%i!=0 for i in range (2, int(n**0.5)+1)):
                    print(n, " ")
def main():
    a = int(input("enter a: "))
    b = int(input("enter b: "))
    print("prime numbers between a and b: ")
    prime(a,b)
main()
