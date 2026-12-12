#input komutu ile kullanıcıdan alınan her veri string veri tipindedir.
sayi1 = input("1.sayıyı giriniz: ")
sayi2 = input("2.sayıyı giriniz: ")

print(type(sayi1))
print(type(sayi2))

print("Dönüşüm içinde dönüşüm: " + str(type(int(float(sayi1)))))
print("Dönüşüm içinde dönüşüm: " + str(int(float(sayi2))))
# Kısaca istenilen-veri-tipi(dönüştürülecek veri)