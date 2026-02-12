
14. Define a base class Appliance with attributes brand and powerConsumption. Create derived classes WashingMachine (adding loadCapacity) and Refrigerator (adding coolingCapacity). Demonstrate polymorphism by overriding a description() method in each derived class.
15. Design a class Cart that stores items (as a list of dictionaries with keys: productName, quantity, and price). Include methods to addItem(), removeItem(), calculateTotal(), and listItems().
16. Create a class GameCharacter with attributes name, health, and strength. Add methods to attack() (reduce opponent's health) and heal() (increase health). Demonstrate a simple interaction between two GameCharacter objects.
17. Write a class TemperatureConverter with static methods to convert between Celsius, Fahrenheit, and Kelvin. Demonstrate using this class to perform various conversions.
18. Create a base class Shape with a method perimeter() that returns 0. Derive classes Rectangle and Triangle, overriding the perimeter() method to calculate the respective perimeters based on their attributes.
19. Define a base class Animal with an abstract method makeSound(). Create derived classes Dog, Cat, and Cow, overriding the makeSound() method to return specific sounds.
20. Design a class Transport with attributes mode (e.g., land, water, air) and speed. Create derived classes Car, Boat, and Airplane, adding specific attributes such as numberOfWheels, capacity, or maxAltitude
21. Write a class Flight with attributes flightNumber, destination, capacity, and bookedSeats. Include methods to bookSeat() and checkAvailability(). Demonstrate creating a Flight object and managing bookings
22. Create a class Question with attributes text, options (list of strings), and correctOption. Add a method checkAnswer() to verify the provided answer. Use this class to simulate a basic quiz.
23. Design a class Song with attributes title, artist, and duration. Create a class Playlist that manages a list of songs and includes methods to addSong(), removeSong(), and totalDuration().
24. Define a base class Person with attributes name and age. Create derived classes Professor (adding subject and salary) and Student (adding rollNumber and grades). Demonstrate interactions between professors and students.
25. Create a class RentalVehicle with attributes vehicleId, type, and rentalRate. Include methods to rentVehicle() and returnVehicle(). Extend the system to handle different vehicle types such as cars and bikes.
26. Write a class ParkingLot with attributes capacity and vehicles (list of vehicle IDs). Include methods to parkVehicle() and removeVehicle() while enforcing capacity limits.
27. Create a class Expense with attributes description, amount, and category. Design a class ExpenseTracker to manage a list of expenses and provide methods to addExpense(), removeExpense(), and totalByCategory().
28. Write a class Employee with attributes employeeId, name, and basicSalary. Include methods to calculate grossSalary() and netSalary() based on allowances and deductions.
29. Create a class WeatherReport with attributes temperature, humidity, and windSpeed. Include methods to display the report and suggest clothing based on the temperature.
30. Write a class Item with attributes itemId, name, and quantity. Create a class Inventory to manage a list of items with methods to addItem(), updateQuantity(), and listItems().