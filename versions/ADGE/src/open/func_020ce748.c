#include "m2c.h"

typedef struct {
    u8 unk_00[0x141c];
    s32 unk_141c;
} Obj;
extern void *data_02159e38;
void func_020ce748(unsigned short *arg0) {
    short i;
    unsigned short v;
    char *p;

    p = (char *) (((Obj *) data_02159e38)->unk_141c + 4);
    for (i = 0; i < 0x1B; i = (short) (i + 1)) {
        *(short *) (p + (i * 2) + 0x22) = 0;
    }
    for (i = 0; i < 0x1A; i = (short) (i + 1)) {
        v = *arg0;
        if (v == 0) {
            return;
        }
        *(short *) (p + (i * 2) + 0x22) = v;
        arg0++;
    }
}
