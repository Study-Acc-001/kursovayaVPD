import matplotlib.pyplot as plt
from math import pi,atan

def func(x):
    return 2*(pi/2-atan(x))-x+3

a=-10
b=10

x=[i/1000 for i in range(-10_000,10_001)]
y=[func(i) for i in x]

plt.plot([-10,10],[0,0],marker="",color='black',linewidth=2)
plt.plot([0,0],[-7,20],marker="",color='black',linewidth=2)

plt.plot(x,y)

mn=[x[0],y[0]]
for i in range(len(x)):
    if abs(mn[1])>abs(y[i]): mn=[x[i],y[i]]

plt.plot([a,b],[func(a),func(b)],"o",color='green')
plt.plot(mn[0],mn[1],"o",color='red')
plt.text(mn[0]+0.5,mn[1]+0.5,f"x = {mn[0]}")

plt.grid(True)
plt.show()
