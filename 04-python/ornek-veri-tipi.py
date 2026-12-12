"""
r = input("Dairenizin yarıçapını giriniz: ")
pi = 3.14
alan = pi * (float(r) * float(r)) # yada float(r) ** 2 diyebiliriz yani taban ** üs
cevre = 2 * pi * float(r)
print("Dairenizin alanı = " + str(alan))
print("Dairenizin çevresi= " + str(cevre))

"""

km = float(input("Kilometre mesafesini giriniz: "))
mil = km / 1.609344
mil = round(mil , 2) #round komutu ondalıklı sayılarda virgülden sonraki kaç basamağın gösterileceğini ayarlar.
print("Giridiğiniz km'nin mil mesafesi= " + str(mil))