n = int(input())
s = input()

# jika suddah ada lv
if "lv" in s:
    print(0)

# cek apkah bisa lv dengan 1 operasi
elif 'l' in s or 'v' in s:
    print(1)

# selain itu
else:
    print(2)