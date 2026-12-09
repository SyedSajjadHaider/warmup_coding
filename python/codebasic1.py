


students = {
    "Aarav":   [85, 90, 78],
    "Priya":   [72, 68, 75],
    "Rohan":   [45, 52, 48],
    "Sneha":   [95, 92, 98],
    "Manish":  [60, 65, 70],
}

students_data = {}

for k,v in students.items():

    avg = (v[0] + v[1] + v[2] )//3


    if avg >= 80:
        status="Topper"

    elif avg >= 60 and avg <=79:
        status="Pass"
    else:
        status="Needs Improvements"

    students_data[k] = [avg,status]

print("=== Student Averages ===")
for key,value in students_data.items():
    print(f"{key}:{value[0]} - {value[1]}")


max_num=0
max_num_key=""
for key,value in students_data.items():
    if value[0] >  max_num:
        max_num=value[0]
        max_num_key=key


print("=== Class Topper ===")
print(f'{max_num_key} with average {max_num}')

nsum=0
for key,value in students_data.items():
    nsum=nsum+value[0]

print("=== Class average ===\n",nsum/len(students_data))

