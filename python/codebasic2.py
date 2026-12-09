def chai_bill(cups, *addons, **discount):

    td=0;
    for k,v in discount.items():
        td = td + v

    total =  cups*15 + len(addons) * 5 
    if td != 0:
        total = total - (total * td)/100
    return total
    

print(chai_bill(2,"giner","biscuit",discount=15))


print(chai_bill(2))

