import pytest

from jar import Jar

def test_init():
    jar = Jar()
    assert jar.capacity == 12
    assert jar.size == 0

    jar = Jar(20)
    assert jar.capacity == 20
    assert jar.size == 0

def test_init_value_error():
    with pytest.raises(ValueError):
        Jar(-1)

    with pytest.raises(ValueError):
        Jar(3.5)

    with pytest.raises(ValueError):
        Jar("12")
def test_str():
    jar = Jar()
    assert str(jar) == ""

    jar.deposit(3)
    assert str(jar) == "🍪🍪🍪"


def test_deposit():
    jar = Jar(12)

    jar.deposit(5)
    assert jar.size == 5

    jar.deposit(3)
    assert jar.size == 8


def test_deposit_value_error():
    jar = Jar(12)
    jar.deposit(10)

    with pytest.raises(ValueError):
        jar.deposit(3)

    assert jar.size == 10


def test_withdraw():
    jar = Jar(12)
    jar.deposit(10)

    jar.withdraw(3)
    assert jar.size == 7

    jar.withdraw(2)
    assert jar.size == 5


def test_withdraw_value_error():
    jar = Jar(12)
    jar.deposit(3)

    with pytest.raises(ValueError):
        jar.withdraw(5)

    assert jar.size == 3


def test_zero_cookies():
    jar = Jar(0)
    assert jar.capacity == 0
    assert jar.size == 0