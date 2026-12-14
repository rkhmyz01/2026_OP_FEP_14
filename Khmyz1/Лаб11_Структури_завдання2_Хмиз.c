#include <stdio.h>
#define N 7

struct Laptop {
    const char *maker;
    float screen;
    const char *resolution;
    const char *cpu;
    int ram;
    const char *driveType;
    int drive;
    const char *gpu;
    int battery;
    int price;
};

int main(void)
{
    struct Laptop list[N] = {
        {"Lenovo", 15.6, "1920x1080", "Ryzen 5", 16, "SSD",
         512, "integrated", 47, 27000},
        {"ASUS", 14.0, "1920x1200", "Core i5", 16, "SSD",
         512, "integrated", 63, 31000},
        {"HP", 15.6, "1920x1080", "Core i3", 8, "SSD",
         256, "integrated", 41, 19000},
        {"Acer", 15.6, "1920x1080", "Core i5", 16, "SSD",
         512, "RTX 3050", 57, 36000},
        {"Dell", 16.0, "2560x1600", "Core i7", 32, "SSD",
         1024, "RTX 4060", 86, 68000},
        {"MSI", 17.3, "1920x1080", "Ryzen 7", 16, "SSD",
         1024, "RTX 4050", 53, 49000},
        {"Apple", 13.6, "2560x1664", "Apple M3", 16, "SSD",
         512, "integrated", 52, 58000}
    };

    printf("%-2s %-7s %5s %-10s %-8s %3s %-4s %5s %-10s %3s %6s\n",
           "N", "Maker", "Diag", "Resolution", "CPU", "RAM",
           "Type", "GB", "GPU", "Wh", "Price");
    for (int i = 0; i < N; i++) {
        struct Laptop *p = &list[i];
        printf("%-2d %-7s %5.1f %-10s %-8s %3d %-4s %5d %-10s %3d %6d\n",
               i + 1, p->maker, p->screen, p->resolution, p->cpu,
               p->ram, p->driveType, p->drive, p->gpu,
               p->battery, p->price);
    }

    int n;
    printf("\nOberit nomer noutbuka (1-%d): ", N);
    if (scanf("%d", &n) != 1 || n < 1 || n > N) {
        printf("Takoho nomera nemaie\n");
        return 1;
    }

    struct Laptop *s = &list[n - 1];
    printf("\nVyrobnyk: %s\n", s->maker);
    printf("Dysplei: %.1f\"\n", s->screen);
    printf("Rozdilna zdatnist: %s\n", s->resolution);
    printf("Protsesor: %s\n", s->cpu);
    printf("Operatyvna pamiat: %d GB\n", s->ram);
    printf("Nakopychuvach: %s, %d GB\n", s->driveType, s->drive);
    printf("Videokarta: %s\n", s->gpu);
    printf("Akumuliator: %d Wh\n", s->battery);
    printf("Tsina: %d hrn\n", s->price);
    return 0;
}
