def count_args(*args, **kwargs):
    print(len(args))
    print(len(kwargs))

count_args(1,2,3,a=5,b=6)
