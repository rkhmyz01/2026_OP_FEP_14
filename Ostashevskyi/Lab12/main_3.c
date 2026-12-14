#include <stdio.h>
#include <stdlib.h>

#define BUFFER_SIZE 4096

int copy_binary_file(const char *src_path, const char *dst_path) {
    FILE *src = fopen(src_path, "rb");
    if (src == NULL) {
        printf("Pomylka: ne vdalosia vidkryty vkhidnyi fail '%s'.\n", src_path);
        return 0;
    }

    FILE *dst = fopen(dst_path, "wb");
    if (dst == NULL) {
        printf("Pomylka: ne vdalosia stvoryty vykhidnyi fail '%s'.\n", dst_path);
        fclose(src);
        return 0;
    }

    unsigned char buffer[BUFFER_SIZE];
    size_t bytes_read;

    while ((bytes_read = fread(buffer, 1, BUFFER_SIZE, src)) > 0) {
        if (fwrite(buffer, 1, bytes_read, dst) != bytes_read) {
            printf("Pomylka zapysu u fail '%s'.\n", dst_path);
            fclose(src);
            fclose(dst);
            return 0;
        }
    }

    if (ferror(src)) {
        printf("Pomylka chytannia z failu '%s'.\n", src_path);
        fclose(src);
        fclose(dst);
        return 0;
    }

    fclose(src);
    fclose(dst);
    return 1;
}

int main(void) {
    char source_file[256];
    char dest_file[256];

    printf("Vvedit imia vkhidnoho failu (napryklad, doc.pdf abo photo.jpg): ");
    scanf("%255s", source_file);

    printf("Vvedit imia failu-kopii (napryklad, copy_doc.pdf abo copy_photo.jpg): ");
    scanf("%255s", dest_file);

    if (copy_binary_file(source_file, dest_file)) {
        printf("Fail '%s' uspishno skopiiovano u '%s'.\n", source_file, dest_file);
    } else {
        printf("Kopiiuvannia zavershylosia z pomylkoiu.\n");
    }

    return 0;
}
