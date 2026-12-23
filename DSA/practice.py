from abc import *
class DemoABs(ABC):
    @abstractmethod
    def f1():
        pass
    def f2(self):
        print("non abstract class")
class child(DemoABs):
    def f1(self):
        print("abstract method")
    def f3(self):
        print("child class method")
obj=child()
obj.f1()
obj.f2()
obj.f3()

class Bank(ABC):
    @abstractmethod
    def getinterest():34