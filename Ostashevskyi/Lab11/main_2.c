#include <stdio.h>

#define N 7

struct Laptop {
    char brand[20];
    float display_size;
    char resolution[15];
    char cpu[25];
    int ram;
    char storage_type[10];
    int storage_size;
    char gpu[25];
    int battery;
    float price;
};

int main(void) {
    struct Laptop laptops[N] = {
        {"ASUS",    15.6, "1920x1080", "Intel_Core_i7", 16, "SSD", 512,  "RTX_4060",      90, 1299.99},
        {"Apple",   14.2, "3024x1964", "Apple_M3_Pro",  18, "SSD", 512,  "Integrated_14", 70, 1999.00},
        {"Lenovo",  16.0, "2560x1600", "AMD_Ryzen_7",   32, "SSD", 1024, "RTX_4070",      80, 1549.50},
        {"Acer",    15.6, "1920x1080", "Intel_Core_i5", 8,  "SSD", 256,  "Intel_Iris_Xe", 50, 620.00},
        {"Dell",    13.4, "1920x1200", "Intel_Core_i7", 16, "SSD", 512,  "Intel_Arc",     55, 1180.00},
        {"HP",      17.3, "1920x1080", "AMD_Ryzen_5",   16, "SSD", 512,  "Radeon_Graphics",41, 740.00},
        {"MSI",     15.6, "2560x1440", "Intel_Core_i9", 32, "SSD", 2048, "RTX_4080",      99, 2450.00}
    };

    printf("=== TABLYTSIA KHARAKTERYSTYK NOUTBUKIV ===\n");
    printf("%-3s %-8s %-6s %-10s %-14s %-4s %-5s %-6s %-16s %-5s %-8s\n",
           "No", "Brand", "Disp", "Res", "CPU", "RAM", "Type", "Disk", "GPU", "Bat", "Price");
    printf("-----------------------------------------------------------------------------------------------\n");

    for (int i = 0; i < N; i++) {
        printf("%-3d %-8s %-6.1f %-10s %-14s %-4d %-5s %-6d %-16s %-5d $%-7.2f\n",
               i + 1,
               laptops[i].brand,
               laptops[i].display_size,
               laptops[i].resolution,
               laptops[i].cpu,
               laptops[i].ram,
               laptops[i].storage_type,
               laptops[i].storage_size,
               laptops[i].gpu,
               laptops[i].battery,
               laptops[i].price);
    }

    int choice;
    printf("\nOberit nomer noutbuka dlia detalnoho perehliadu (1-%d): ", N);
    if (scanf("%d", &choice) == 1 && choice >= 1 && choice <= N) {
        struct Laptop selected = laptops[choice - 1];
        printf("\n--- Obranyi noutbuk #%d ---\n", choice);
        printf("Vyrobnyk:                 %s\n", selected.brand);
        printf("Rozmir dyspleia:          %.1f\"\n", selected.display_size);
        printf("Rozdilna zdatnist:        %s\n", selected.resolution);
        printf("Typ protsesora:           %s\n", selected.cpu);
        printf("Operatyvna pamiat (RAM):  %d GB\n", selected.ram);
        printf("Typ nakopychuvacha:        %s\n", selected.storage_type);
        printf("Obsiah dyska:             %d GB\n", selected.storage_size);
        printf("Typ videokarty:           %s\n", selected.gpu);
        printf("Yemnist akumuliatora:     %d Wh\n", selected.battery);
        printf("Tsina:                    $%.2f\n", selected.price);
    } else {
        printf("Nekorektnyi nomer noutbuka!\n");
    }

    return 0;
}
