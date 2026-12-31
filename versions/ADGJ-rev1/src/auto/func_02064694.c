/* compiler: 1.2/b56 -O4,p -lang c99 -inline on,noauto */
typedef unsigned char u8;
typedef unsigned int u32;

typedef struct {
    u8 header[0x3c];
    u32 offset[1];
} Table;

void *func_02064694(const Table *t, int index) {
    u32 offset = t->offset[index];

    if (offset == 0) {
        return 0;
    }
    if (offset < 0x2000000) {
        offset = (u32) ((u8 *) t + offset);
    }
    return (void *) offset;
}
