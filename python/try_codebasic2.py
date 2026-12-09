def chai_bill(cups, *addons, **discount):

    try:
        td=0;
        for k,v in discount.items():
            td = td + int(v)
    except Exception as e:
        print("Discount should be integer number")
        return None



    try:
        cups_count = int(cups)
        if cups_count <= 0:
            print("Cups count should greater than 0")
            return None
        total_cup_price=cups_count*15
    except Exception as e:
        print(f"Cup count should be an integer number {e}")
        return None

    

    total =  total_cup_price + len(addons) * 5 
    if td != 0:
        total = total - (total * td)/100
    return total
    

print(chai_bill(2,"giner","biscuit",discount=15))


print(chai_bill("two"))



print(chai_bill("3", "15"))     # normal text input from a form
print(chai_bill(2, 15))          # normal numbers
print(chai_bill("two", 15))      # bad input -> caught
print(chai_bill(0, 15))          # too few cups




