class YouTubeChannel:
	def __init__(self,name):
		self.name = name
		self.count=0

	def subscribe(self):
		self.count=self.count+1
		print(f"Thanks for subscribing {self.count}")

	def unsubscribe(self):
		if self.count > 0:
			self.count=self.count-1
			print(f"Total subscribers are {self.count}")
		else:
			print("No subscriber to remove!!!")
	
	def show(self):
		print(f"{self.name} has {self.count}")


codebasics = YouTubeChannel("codebasics")
codebasics.subscribe()
codebasics.subscribe()
codebasics.unsubscribe()
codebasics.show()
