x = 10  # variável global

def f():
    print("f() → x =", x)

def g():
    x = 20  # variável local de g()
    f()     # chama f()

g()
