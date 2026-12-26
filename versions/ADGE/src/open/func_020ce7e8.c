#include "m2c.h"

typedef struct {
    u8 unk_00[0x141c];
    s32 unk_141c;
} Obj;
extern void *data_02159e38;
void func_020ce7e8(unsigned short *arg0) {
    short i;
    unsigned short v;
    char *p;

    p = (char *) (((Obj *) data_02159e38)->unk_141c + 4);
    for (i = 0; i < 0xB; i = (short) (i + 1)) {
        *(short *) (p + (i * 2) + 0xC) = 0;
    }
    for (i = 0; i < 0xA; i = (short) (i + 1)) {
        v = *arg0;
        if (v == 0) {
            return;
        }
        *(short *) (p + (i * 2) + 0xC) = v;
        arg0++;
    }
}
