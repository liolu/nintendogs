#include "m2c.h"

typedef struct {
    u8 unk_00[0x1ac];
    s32 unk_1ac;
    u8 unk_1b0[0x1c];
    s32 unk_1cc;
} Unk1;

typedef struct {
    u8 unk_00[0x5028];
    s32 unk_5028;
} Obj;
/* test */
extern void *data_02159e70;
void func_020f0fd8(s32 arg0);
s32 func_020e7ec4(s32 arg0, s32 arg1);
s32 func_02073a38(s32 arg0, s32 *arg1);
void func_020e25e8(void) {
    Unk1 *base;

    base = (Unk1 *) ((u8 *) data_02159e70 + 0x5028);
    if (((Obj *) data_02159e70)->unk_5028 == 0) {
        return;
    }
    switch (base->unk_1ac) {
        case 2:
        case 3:
            func_020f0fd8((s32) ((u8 *) base + 0x198));
            break;
    }
    switch (base->unk_1cc) {
        case 2:
        case 3:
            func_020f0fd8((s32) ((u8 *) base + 0x1B8));
            break;
    }
}
