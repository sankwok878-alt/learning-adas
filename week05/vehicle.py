"""A simple Vehicle class for practicing __init__, methods, and self."""


class Vehicle:
    def __init__(self, speed_kmh):
        # Store the speed in km/h on the instance.
        self.speed_kmh = speed_kmh

    def speed_in_mps(self):
        # Convert km/h to m/s and return the result.
        # Known fact: divide km/h by 3.6 to get m/s.
        return self.speed_kmh / 3.6


# Create one Vehicle instance.
vehicle1 = Vehicle(100)
vehicle2 = Vehicle(72)
# Then print the stored speed (km/h) and the converted speed (m/s).
print(f"The vehicle1's speed is: {vehicle1.speed_kmh:.2f} km/h")
print(f"The vehicle1's speed is: {vehicle1.speed_in_mps():.2f} m/s")
print(f"The vehicle2's speed is: {vehicle2.speed_kmh:.2f} km/h")
print(f"The vehicle2's speed is: {vehicle2.speed_in_mps():.2f} m/s")