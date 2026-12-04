def welcome(greeting, *name):
    for item in name:
        print(greeting,",",item)

welcome("Hi","Sam","Lee")
