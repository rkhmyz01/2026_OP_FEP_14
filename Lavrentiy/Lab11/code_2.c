#include <stdio.h>

typedef struct Laptop
{
    char Manufacturer[50];
    float DisplaySize;
    char Resolution[50];
    char Processor[50];
    int RAM;
    char StorageType[50];
    int StorageSize;
    char GPU[50];
    int Battery;
    float Price;
} laptop;

void main(){
    laptop laptops[8] = {
        {"ASUS", 15.6, "1920x1080", "Intel Core i5-12450H", 16, "SSD", 512, "RTX 3050", 50, 25000},
        {"Lenovo", 15.6, "1920x1080", "AMD Ryzen 5 5500U", 8, "SSD", 512, "Radeon Graphics", 45, 18000},
        {"HP", 17.3, "1920x1080", "Intel Core i7-1255U", 16, "SSD", 1000, "Intel Iris Xe", 70, 32000},
        {"Acer", 15.6, "1920x1080", "Intel Core i5-13420H", 16, "SSD", 512, "RTX 4050", 57, 35000},
        {"Dell", 14.0, "1920x1200", "Intel Core i5-1335U", 16, "SSD", 512, "Intel Iris Xe", 54, 30000},
        {"MSI", 15.6, "2560x1440", "Intel Core i7-13620H", 32, "SSD", 1000, "RTX 4060", 53, 52000},
        {"Apple", 13.6, "2560x1664", "Apple M3", 16, "SSD", 512, "Apple GPU", 52, 55000},
        {"ASUS", 16.0, "1920x1200", "AMD Ryzen 7 7735HS", 16, "SSD", 1000, "RTX 4060", 90, 48000}
    };

    int laptopCount = 8;
    int choice;

    printf("\nLaptops:\n");

    printf("%-3s | %-15s | %-7s | %-12s | %-23s | %-4s | %-6s | %-5s | %-18s | %-7s | %-9s\n",
        "No", "Manufacturer", "Display", "Resolution", "Processor",
        "RAM", "Drive", "Disk", "GPU", "Battery", "Price");

    printf("\n");

    for (int i = 0; i < laptopCount; i++){
        printf("%-3d | %-15s | %-7.1f | %-12s | %-23s | %-4d | %-6s | %-5d | %-18s | %-7d | %.0f UAH\n",
            i+1,
            laptops[i].Manufacturer,
            laptops[i].DisplaySize,
            laptops[i].Resolution,
            laptops[i].Processor,
            laptops[i].RAM,
            laptops[i].StorageType,
            laptops[i].StorageSize,
            laptops[i].GPU,
            laptops[i].Battery,
            laptops[i].Price);
    }

    printf("\nEnter laptop number: ");
    scanf("%d", &choice);

    if (choice < 1 || choice > laptopCount){
        printf("Invalid laptop index");
        return;
    }

    laptop selected = laptops[choice-1];

    printf("\n     Selected Laptop\n");
    printf("Manufacturer:       %s\n", selected.Manufacturer);
    printf("Display size:       %f inches\n", selected.DisplaySize);
    printf("Resolution:         %s\n", selected.Resolution);
    printf("Processor:          %s\n", selected.Processor);
    printf("RAM:                %d GB\n", selected.RAM);
    printf("Storage type:       %s\n", selected.StorageType);
    printf("Disk capacity:      %d GB\n", selected.StorageSize);
    printf("Graphics card:      %s\n", selected.GPU);
    printf("Battery capacity:   %d Wh\n", selected.Battery);
    printf("Price:              %f UAH\n", selected.Price);
}
