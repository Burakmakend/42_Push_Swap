# Push_Swap - Sorting Algorithm

42 School Push_Swap projesi - Sınırlı operasyonlarla stack sıralama algoritması.

## 📖 Açıklama

Push_Swap, iki stack (A ve B) ve sınırlı sayıda operasyon kullanarak verilen tamsayıları en az hamle sayısıyla sıralayan bir algoritma projesidir. Turk algoritması kullanılarak optimize edilmiştir.

## 🚀 Özellikler

- Turk algoritması ile optimize sıralama
- Çift yönlü bağlı liste veri yapısı
- Minimum hamle hesaplama (push cost)
- 3 elemanlı liste için özel tiny sort
- Input doğrulama ve hata yönetimi

## 🛠️ Derleme

```bash
make
```

## 📋 Kullanım

```bash
./push_swap <sayılar>
```

### Örnekler
```bash
# Tek argüman olarak
./push_swap "5 2 3 1 4"

# Çoklu argüman olarak
./push_swap 5 2 3 1 4
```

### Checker ile Test (bonus)
```bash
ARG="5 2 3 1 4"; ./push_swap $ARG | ./checker $ARG
```

## 🎮 Operasyonlar

| Operasyon | Açıklama |
|-----------|----------|
| `sa` | Stack A'nın ilk iki elemanını değiştir |
| `sb` | Stack B'nin ilk iki elemanını değiştir |
| `ss` | sa ve sb'yi aynı anda uygula |
| `pa` | B'nin tepesindeki elemanı A'ya pushla |
| `pb` | A'nın tepesindeki elemanı B'ye pushla |
| `ra` | Stack A'yı yukarı döndür (rotate) |
| `rb` | Stack B'yi yukarı döndür |
| `rr` | ra ve rb'yi aynı anda uygula |
| `rra` | Stack A'yı aşağı döndür (reverse rotate) |
| `rrb` | Stack B'yi aşağı döndür |
| `rrr` | rra ve rrb'yi aynı anda uygula |

## 📁 Dosya Yapısı

```
42_Push_Swap/
├── Makefile
├── push_swap.h      # Header dosyası
├── main.c           # Ana program
├── stack_init.c     # Stack başlatma
├── stack_utils.c    # Stack yardımcı fonksiyonlar
├── input_check.c    # Input doğrulama
├── sa_sb.c          # Swap operasyonları
├── pa_pb.c          # Push operasyonları
├── ra_rb_rr.c       # Rotate operasyonları
├── rra_rrb_rrr.c    # Reverse rotate operasyonları
├── tiny_sort.c      # 3 elemanlı sıralama
├── turk_algo.c      # Ana sıralama algoritması
├── turk_target.c    # Target node belirleme
├── turk_utils.c     # Turk algoritması yardımcılar
└── ft_split.c       # String ayırma fonksiyonu
```

## 🔧 Algoritma

### Turk Algoritması
1. Her eleman için push cost hesapla
2. En düşük maliyetli elemanı bul
3. Hedef pozisyona göre rotate veya reverse rotate uygula
4. Elemanı B stack'ine pushla
5. A'da 3 eleman kalana kadar tekrarla
6. Tiny sort ile A'yı sırala
7. B'deki elemanları A'ya geri pushla

## 👤 Yazar

- **burozdem** - 42 Kocaeli

## 📄 Lisans

Bu proje 42 School eğitim programı kapsamında geliştirilmiştir.
