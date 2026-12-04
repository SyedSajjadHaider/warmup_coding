num = [1,2,3,4]
info = {"x":10,"y":20}

def f(*args,**kwargs):
    print(args,kwargs)


f(num,info)
