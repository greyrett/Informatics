from ctypes import *
import random
import time
#Загружаем библиотеку
adder = CDLL('./Lab10.dll')

sum_array = adder.array_sum
sum_array.restype = c_float

def my_func(a):
    start_time = time.time()   # запуск таймера
    summ=0
    for i in a:
        summ+=i
    end_time = time.time()     # завершение таймера
    return end_time - start_time

a = [random.randint(0,100) for _ in range(10**4)]
Ca=(c_int * len(a))(*a)
print('10_000 C++:', sum_array(Ca, len(a)))
print('10_000 Py:', my_func(a))

b = [random.randint(0,100) for _ in range(5*10**4)]
Cb=(c_int * len(b))(*b)
print('50_000 C++:', sum_array(Cb, len(b)))
print('50_000 Py:', my_func(b))

c = [random.randint(0,100) for _ in range(10**5)]
Cc=(c_int * len(c))(*c)
print('100_000 C++:', sum_array(Cc, len(c)))
print('100_000 Py:', my_func(c))

c = [random.randint(0,100) for _ in range(10**7)]
Cc=(c_int * len(c))(*c)
print('100_000 C++:', sum_array(Cc, len(c)))
print('100_000 Py:', my_func(c))