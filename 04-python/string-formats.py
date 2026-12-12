ad = "Mert Baran"
soyad = "SOYKAN"
yas = 21

#concat
# msj = "Adı: " + ad + " Soyadı: " + soyad + " Yaşı: " + yas

#string format
#msj = "My name is {} {}. I'm {} years old.".format(ad,soyad,yas)
# msj = "My name is {0} {1}. I'm {2} years old.".format(ad,soyad,yas)
# msj = "My name is {a} {s}. I'm {y} years old.".format(a=ad, s=soyad, y=yas)
msj = f"My name is {ad} {soyad}. I'm {yas} years old."


print(msj)