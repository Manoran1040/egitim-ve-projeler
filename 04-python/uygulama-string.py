"""
title = "Python ile programlama dersleri"
adet = len(title)
print("Karakter sayısı: " + str(adet))
print(title[0:6])
print(title[:6] + " " + title[-8:])
print(title[::-1])
"""
ad = input("İsminizi giriniz: ")
soyad = input("Soyisminizi giriniz: ")
not1 = input("1.notunuzu giriniz: ")
not2 = input("2.notunuzu giriniz: ")
ort = (float(not1) + float(not2))/2
sonuc = f"{ad} {soyad} isimli öğrencinin 1.notu {not1} 2.notu {not2} olup not ortalaması {ort}."
print(sonuc)