class Employee:
	def __init__(self, name, salary):
		self.name = name
		self.salary = salary

	def calculate_bonus(self):
		return self.salary * 0.10

emp1 = Employee("Mohan", 8000)
print(emp1.name)
print(emp1.calculate_bonus())
