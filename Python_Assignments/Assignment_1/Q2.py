# What is the difference between:
# a = 10
# b = 10
#and
# a = [10]
# b = [10]
# Explain using id().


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