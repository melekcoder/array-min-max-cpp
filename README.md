# C++ Dinamik Dizi İşlemleri

Bu proje, C++ ile dinamik dizi oluşturma, işaretçiler (pointers) kullanarak en büyük/en küçük elemanı bulma ve tek/çift sayıları ayırma işlemlerini yapan basit bir konsol uygulamasıdır. 

## Özellikler

* Kullanıcıdan alınan boyuta göre **dinamik bellek tahsisi** (`new` ve `delete` kullanımı).
* Hatalı girişlere karşı (harf veya negatif sayı girilmesi vb.) **girdi doğrulama (input validation)**.
* **İşaretçiler (pointers)** kullanılarak dizideki en büyük ve en küçük değerlerin tespiti.
* Dizideki elemanların **tek ve çift** olarak ayrılıp ekrana yazdırılması.
* Girdi akışı kapandığında (Windows'ta Ctrl+Z, macOS/Linux'ta Ctrl+D) programın sonsuz döngüye girmeden kapanması.

## Derleme ve çalıştırma

```bash
g++ -std=c++17 min_max_array.cpp -o min_max_array
./min_max_array          # macOS / Linux
min_max_array.exe        # Windows
```

## Örnek kullanım

```
Dizi boyutunu giriniz: 5
5 tane eleman girin:
1. eleman: 4
2. eleman: -7
3. eleman: 12
4. eleman: 3
5. eleman: 8
Cift sayilar: 4 12 8
Tek sayilar: -7 3
En buyuk eleman: 12
En kucuk eleman: -7
```

## Not

Bu proje dinamik bellek yönetimini ve işaretçileri pratik etmek için bilerek `new` / `delete` kullanır. Gerçek projelerde aynı iş, belleği kendisi yöneten `std::vector` ile daha güvenli yapılır.
