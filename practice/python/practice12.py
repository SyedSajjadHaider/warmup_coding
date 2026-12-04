def profile(name,*hobbies,**details):
    print(name)
    for item in hobbies:
        print(item)
    for k,v in details.items():
        print(k,"=",v)
#    print(details)


profile("Anu","chess","music",age=22,city="Pune")
