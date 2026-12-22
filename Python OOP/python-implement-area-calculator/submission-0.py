import math

class AreaCalc:
    def calculate(self, length: float, width: float = None) -> float:
        if width is None:
            return round(math.pow(length, 2) * math.pi, 2)
        else:
            return length * width
    

    
# Don't modify the following code
calc = AreaCalc()
print(calc.calculate(5))    
print(calc.calculate(4, 6))
