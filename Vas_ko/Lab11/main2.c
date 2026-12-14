
#include <stdio.h>
#include <windows.h>

#define N 7

struct Laptop {
    char brand[20];
    float display;
    char resolution[15];
    char processor[25];
    int ram;
    char storage[15];
    int disk;
    char video[25];
    int battery;
    int price;
};

int main() {
    
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    struct Laptop laptops[N] = {
        {"Lenovo", 15.6, "1920x1080", "Intel_i5", 16, "SSD", 512, "RTX3050", 60, 28000},
        {"ASUS", 15.6, "1920x1080", "Ryzen5", 16, "SSD", 512, "RTX4050", 70, 35000},
        {"HP", 14.0, "1920x1080", "Intel_i3", 8, "SSD", 256, "Intel_UHD", 45, 19000},
        {"Acer", 15.6, "1920x1080", "Intel_i7", 16, "SSD", 1024, "RTX4060", 58, 42000},
        {"Dell", 15.6, "1920x1080", "Ryzen7", 16, "SSD", 512, "Radeon", 54, 32000},
        {"Apple", 13.6, "2560x1664", "M3", 16, "SSD", 512, "M3_GPU", 52, 55000},
        {"MSI", 17.3, "1920x1080", "Intel_i7", 32, "SSD", 1024, "RTX4070", 90, 65000}
    };

    int choice;


    printf("%-4s %-10s %-8s %-12s %-10s %-5s %-8s %-10s %-8s %-8s\n",
           "No", "Brand", "Display", "Resolution",
           "CPU", "RAM", "Storage", "Video", "Battery", "Price");

    for (int i = 0; i < N; i++) {
        printf("%-4d %-10s %-8.1f %-12s %-10s %-5d %-8d %-10s %-8d %-8d\n",
               i + 1,
               laptops[i].brand,
               laptops[i].display,
               laptops[i].resolution,
               laptops[i].processor,
               laptops[i].ram,
               laptops[i].disk,
               laptops[i].video,
               laptops[i].battery,
               laptops[i].price);
    }

    printf("\nВведіть номер ноутбука (1-%d): ", N);
    scanf("%d", &choice);

    if (choice >= 1 && choice <= N) {
        struct Laptop selected = laptops[choice - 1];

        printf("Виробник: %s\n", selected.brand);
        printf("Розмір дисплея: %.1f дюйма\n", selected.display);
        printf("Роздільна здатність: %s\n", selected.resolution);
        printf("Процесор: %s\n", selected.processor);
        printf("Оперативна пам'ять: %d GB\n", selected.ram);
        printf("Тип накопичувача: %s\n", selected.storage);
        printf("Обсяг диска: %d GB\n", selected.disk);
        printf("Відеокарта: %s\n", selected.video);
        printf("Ємність акумулятора: %d Wh\n", selected.battery);
        printf("Ціна: %d грн\n", selected.price);
    } else {
        printf("Помилка! Такого ноутбука немає.\n");
    }

    return 0;
}
