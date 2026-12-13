# What is the purpose of getsizeof() ?
# Why is memory size different for different data types ?



# The getsizeof() function is used to find the memory size occupied by an object in bytes.
# It is available in the sys module
# Memory size is different for different data types because each data type stores and manages data differently. Different objects require different amounts of memory depending on their structure and stored information.

import sys

a = 10
print(sys.getsizeof(a))