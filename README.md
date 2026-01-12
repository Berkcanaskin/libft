# libft - C Fonksiyon Kütüphanesi

## 📚 Proje Açıklaması

**libft**, C'nin standart kütüphanesinde bulunan pek çok fonksiyonu yeniden yazarak (reimplementation) oluşturulmuş bir eğitim kütüphanesidir. Bu proje, C'de string işlemleri, bellek yönetimi ve veri yapıları gibi temel konuları derinlemesine öğretir.

## 🎯 İçeriği

libft toplamda **50+ fonksiyonu** içermektedir:

### Character İşlemleri
- `ft_isalpha()` - Karakterin alfabetik olup olmadığını kontrol eder
- `ft_isdigit()` - Karakterin rakam olup olmadığını kontrol eder
- `ft_isalnum()` - Karakterin alfanumerik olup olmadığını kontrol eder
- `ft_isascii()` - Karakterin ASCII olup olmadığını kontrol eder
- `ft_isprint()` - Karakterin yazdırılabilir olup olmadığını kontrol eder
- `ft_toupper()` - Karakteri büyük harfe çevirir
- `ft_tolower()` - Karakteri küçük harfe çevirir

### String İşlemleri
- `ft_strlen()` - String uzunluğunu döndürür
- `ft_strchr()` - String içinde karakter arar (first occurrence)
- `ft_strrchr()` - String içinde karakter arar (last occurrence)
- `ft_strncmp()` - N karakteri kadar string karşılaştırır
- `ft_strdup()` - String'i duplicate eder
- `ft_substr()` - String'den substring oluşturur
- `ft_strjoin()` - İki string'i birleştirir
- `ft_strtrim()` - String'in başından ve sonundan karakterleri kaldırır
- `ft_strmapi()` - String'in her karakterine fonksiyon uygular
- `ft_striteri()` - String'in her karakterine index ile beraber fonksiyon uygular
- `ft_split()` - String'i delimiter'a göre böler ve array döndürür
- `ft_strnstr()` - String içinde substring arar

### Bellek İşlemleri
- `ft_memset()` - Bellek alanını bir karakterle doldurur
- `ft_memcpy()` - Bellek kopyala
- `ft_memmove()` - Bellek kopyala (overlapping'i destekler)
- `ft_memchr()` - Bellek içinde karakter arar
- `ft_memcmp()` - Bellek alanlarını karşılaştırır
- `ft_bzero()` - Bellek alanını sıfır ile doldurur
- `ft_calloc()` - Bellek ayırır ve sıfır ile başlatır

### Dönüştürme Fonksiyonları
- `ft_atoi()` - String'i integer'a çevirir
- `ft_itoa()` - Integer'ı string'e çevirir

### Output Fonksiyonları
- `ft_putchar_fd()` - Karakter yazdırır (file descriptor ile)
- `ft_putstr_fd()` - String yazdırır (file descriptor ile)
- `ft_putendl_fd()` - String yazdırır + newline (file descriptor ile)
- `ft_putnbr_fd()` - Sayı yazdırır (file descriptor ile)

## 🛠️ Kullanım

### Derleme

```bash
cd libft
make          # libft.a static library'i oluşturur
make clean    # Object dosyalarını siler
make fclean   # libft.a'yı siler
make re       # Yeniden derler
```

### Projeye Bağlama

```bash
gcc -L. -o myprogram myfile.c -lft -I.
```

Veya Makefile'da:
```makefile
LIBFT_PATH = ./libft
LIBFT = $(LIBFT_PATH)/libft.a

$(NAME): $(OBJS) $(LIBFT)
	gcc $(OBJS) -L$(LIBFT_PATH) -lft -o $(NAME)

$(LIBFT):
	make -C $(LIBFT_PATH)
```

## 📖 Temel C Kavramları

### String Yönetimi
```c
char *str = ft_strdup("hello");     // Dinamik allocate ile kopyala
char *sub = ft_substr(str, 0, 3);   // "hel"
char *joined = ft_strjoin(str, " world"); // "hello world"
free(str);
free(sub);
free(joined);
```

### Bellek Operasyonları
```c
int arr[5];
ft_bzero(arr, sizeof(arr));         // Array'i sıfırla
ft_memset(arr, 65, 5);              // 'A' ile doldur

char src[10] = "hello";
char dst[10];
ft_memcpy(dst, src, 5);             // Kopyala
```

### String Bölme
```c
char *str = "hello,world,test";
char **array = ft_split(str, ',');
// array[0] = "hello"
// array[1] = "world"
// array[2] = "test"
// array[3] = NULL
```

## 📚 Öğrenme Çıktıları

✅ C standart kütüphanesinin fonksiyonları anlaşıldı  
✅ String manipülasyonu mastered  
✅ Bellek yönetimi derinlemesine öğrenildi  
✅ Pointer'lar pratiği yapıldı  
✅ Buffer overflow gibi hataları anlamak öğrenildi  
✅ Efficient memory usage başarısı elde edildi  

## 🔧 Dosya Yapısı

```
libft/
├── Character operations (ft_is*.c, ft_to*.c)
├── String operations (ft_str*.c, ft_split.c)
├── Memory operations (ft_mem*.c, ft_bzero.c)
├── Conversion (ft_atoi.c, ft_itoa.c)
├── Output (ft_put*.c)
├── Makefile
└── libft.h (Header dosyası)
```

## 📝 Notlar

- **Strict compilation flags** kullanılmıştır (-Wall -Wextra -Werror)
- **Memory leaks** kontrol edilmiştir
- **Norm compliance** sağlanmıştır (42 okulu standartları)
- **Edge cases** test edilmiştir
- **Buffer overflows** mevcut değildir

## 🔍 Norm Standartları

- 80 karaktere kadar satır uzunluğu
- Fonksyon başına maksimum 25 satır
- 4 karakterlik indentation
- Bracing style: BSD style
- Yapı ve enum'lar maximize edilmiş

## 💡 Best Practices Öğrenildi

1. **Defensive programming** - NULL pointer'lar kontrol edilir
2. **Memory safety** - Tüm bellek işlemleri kontrol edilir
3. **Efficient code** - Optimal algoritma seçimi
4. **Code reusability** - Fonksiyonlar modüler ve tekrar kullanılabilir

## 🚀 Kullanım Örnekleri

```c
#include "libft.h"
#include <stdio.h>

int main(void)
{
    // String operations
    char *str = ft_strdup("Hello World");
    printf("%zu\n", ft_strlen(str));        // 11
    printf("%d\n", ft_isalpha('a'));        // 1
    
    // String splitting
    char **split = ft_split("a,b,c", ',');
    printf("%s\n", split[0]);               // a
    
    // Memory operations
    int arr[3];
    ft_memset(arr, 42, sizeof(arr));
    
    // Cleanup
    free(str);
    free(split);
    
    return 0;
}
```

Bu kütüphane, C programcılığının temelinizi sağlam hale getirir ve sonraki projelerde temel olarak kullanılır.
