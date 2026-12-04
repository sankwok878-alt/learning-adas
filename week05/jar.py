"""A cookie jar class for practicing __init__, methods, properties, and ValueError."""


class Jar:
    def __init__(self, capacity=12):
        # If capacity is not a non-negative int, raise ValueError.
        # Otherwise store the capacity and start with 0 cookies.
        if type(capacity) != int or capacity < 0:
            raise ValueError("Invalid capacity")
        else:
            self._capacity = capacity
            self._size = 0

    def __str__(self):
        # Return n cookie emojis, where n is the current size.
        return "🍪" * self._size

    def deposit(self, n):
        # Add n cookies, or raise ValueError if that would exceed capacity.
        if type(n) != int or n < 0:
            raise ValueError("Invalid number of cookies")
        elif self._size + n  > self._capacity:
            raise ValueError("Jar is full")
        else:
            self._size += n

    def withdraw(self, n):
        # Remove n cookies, or raise ValueError if there aren't enough.
        if type(n) != int or n < 0:
               raise ValueError("Invalid number of cookies")
        elif n > self._size:
            raise ValueError("Not enough cookies")
        else:
            self._size -= n
    @property
    def capacity(self):
        # Return the jar's capacity.
        return self._capacity

    @property
    def size(self):
        # Return the number of cookies actually in the jar.
        return self._size
if __name__ == "__main__":
    jar = Jar(20)
    jar.deposit(10)
    jar.withdraw(5)
    print(jar.capacity)  
    print(jar.size)
    print(jar)