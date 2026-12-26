#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    unsigned int unk_18;
    u8 unk_1c[0x4];
    unsigned int unk_20;
    unsigned int unk_24;
    unsigned int unk_28;
    u8 unk_2c[0x28];
    int unk_54;
} Obj;
unsigned char *func_01ffdb08(int);
short func_02028120(int);
void func_02007de4(Obj *arg0) {
    unsigned char *p;
    unsigned int *q;
    short v;

    p = func_01ffdb08(2);
    if (p == 0) {
        return;
    }
    q = (unsigned int *) (p + 0x33C);
    if ((int) arg0 == 0) {
        return;
    }
    arg0->unk_20 = q[0] + *(unsigned int *) (*(unsigned int *) (arg0->unk_18) + 4);
    arg0->unk_24 = q[1] + *(unsigned int *) (*(unsigned int *) (arg0->unk_18) + 8);
    arg0->unk_28 = q[2] + *(unsigned int *) (*(unsigned int *) (arg0->unk_18) + 0xC);
    v                               = func_02028120((int) p);
    arg0->unk_54          = (v << 16) >> 16;
}
