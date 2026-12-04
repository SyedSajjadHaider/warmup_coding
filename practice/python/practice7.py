def multiply(*args):
    product=1
    for e in args:
        product=product*e
    return product


print(multiply(2,3,4))
