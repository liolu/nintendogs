#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1ac];
    s32 unk_1ac;
    u8 unk_1b0[0x1c];
    s32 unk_1cc;
} Unk1;

typedef struct {
    u8 unk_00[0x502c];
    s32 unk_5028;
} Obj;
/* test */
void func_020f4c48(s32 arg0);
s32 func_020eb9b4(s32 arg0, s32 arg1);
s32 func_02073ed0(s32 arg0, s32 *arg1);
void func_020e5a7c(void) {
    Unk1 *base;

    base = (Unk1 *) ((u8 *) data_0215b8b4 + 0x502c);
    if (((Obj *) data_0215b8b4)->unk_5028 == 0) {
        return;
    }
    switch (base->unk_1ac) {
        case 2:
        case 3:
            func_020f4c48((s32) ((u8 *) base + 0x198));
            break;
    }
    switch (base->unk_1cc) {
        case 2:
        case 3:
            func_020f4c48((s32) ((u8 *) base + 0x1B8));
            break;
    }
}
