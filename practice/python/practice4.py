def add(a,b,c):
    return a+b+c

def wrapper(*args,**kwargs):
    print("called with:",args,kwargs)
    return add(*args,**kwargs)

print(wrapper(1,2,c=4))
