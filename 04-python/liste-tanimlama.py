diller = ["Python", "C#" , "java", "HTML", "C++"]
sonuc = diller
sonuc = type(diller)
sonuc = diller[:2]
sonuc = diller[-3:-1]

#güncelleme
diller[-2] = "CSS"
sonuc = diller
sonuc = diller + ["PHP","JAVASCRİPT"]

sonuc = len(sonuc)
sonuc = "C" in diller #koşul
sonuc = "C++" in diller

del diller[1]
for i in diller:
  print(i)

# print(sonuc)
