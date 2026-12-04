def show(**kwargs):
    print(kwargs)
    for k,v in kwargs.items():
        print(k,"=",v)

show(x=1,y=2)
