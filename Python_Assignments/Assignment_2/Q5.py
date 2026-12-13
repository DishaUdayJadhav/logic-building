# Predict the output
# a = 10
# b = 10
# print(id(a) == id(b))
# Explain why this happens


# output => True
# Python generally stores small integer values in a cache. Since a and b both contain the value 10, they refer to the same integer object.
# Mhanunch,id(a) and id(b) return the same identity, so the comparison returns True