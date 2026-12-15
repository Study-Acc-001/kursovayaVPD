import matplotlib.pyplot as plt
from math import pi,atan

def func(x: int)->None:
    return 2*(pi/2-atan(x))-x+3

x=[i/1000 for i in range(-4_000,8_000)]
y=[func(i) for i in x]

plt.plot([-4,8],[0,0],marker="",color='black',linewidth=2)
plt.plot([0,0],[-5,13],marker="",color='black',linewidth=2)

plt.plot(x,y)

mn=[x[0],y[0]]
for i in range(12_000):
    if abs(mn[1])>abs(y[i]): mn=[x[i],y[i]]

plt.plot(mn[0],mn[1],marker="o")
plt.grid(True)
plt.show()