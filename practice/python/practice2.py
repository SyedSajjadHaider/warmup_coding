def greet(greeting, *names):
    print(names)
    for n in names:
        print(greeting,n)

greet("Hello","Alice","Bob","Cara")
