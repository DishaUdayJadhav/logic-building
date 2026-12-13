# What does the id() function return? Is the value returned by id() same for two variables holding the same value ?



# id() → It returns a number representing the object's identity ( unique number asto to )
# The value returned by id() may be the same or different for two variables holding the same value, depending on the type of object and whether both variables refer to the same object
#Example:
#The main difference is first is integer object and second is list object

# Doghancha memmory addresss same asel
# Python uses integer object caching for small integers. Both variables refer to the same integer object.
a = 10
b = 10
print(id(a))
print(id(b))


# Doghanca memory address vegla asel
# Python creates two separate list objects, even though their contents are the same.
a = [10]
b = [10]
print(id(a))
print(id(b))