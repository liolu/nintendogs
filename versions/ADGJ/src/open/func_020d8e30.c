#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3c];
    s16 unk_3c;
    s16 unk_3e;
} Obj;
u32 func_020b0bd0(void);
void func_020d8e30(Obj *arg0, s32 arg1, s32 arg2) {
    s32 n      = 0;
    s16 *table = 0;
    u32 seed;
    u16 idx;

    seed = func_020b0bd0();
    switch (arg2) {
        case 1:
            n     = 2;
            table = data_0212b384;
            if (arg1 == 0) {
                arg0->unk_3c = 0x78;
            } else {
                arg0->unk_3c = 0xB4;
            }
            break;
        case 2:
            n     = 4;
            table = data_0212b390;
            if (arg1 == 0) {
                arg0->unk_3c = 0xB4;
            } else {
                arg0->unk_3c = 0x12C;
            }
            break;
        case 3:
            n     = 5;
            table = data_0212b398;
            if (arg1 == 0) {
                arg0->unk_3c = 0x12C;
            } else {
                arg0->unk_3c = 0x258;
            }
            break;
        case 4:
            n     = 5;
            table = data_0212b398;
            if (arg1 == 0) {
                arg0->unk_3c = 0x258;
            } else {
                arg0->unk_3c = 0x384;
            }
            break;
        case 5:
            n     = 5;
            table = data_0212b398;
            if (arg1 == 0) {
                arg0->unk_3c = 0x384;
            } else {
                arg0->unk_3c = 0x4B0;
            }
            break;
    }

    idx          = (u16) ((u32) ((u16) n * (u16) (seed * 0x10DCD + 1)) >> 16);
    arg0->unk_3e = table[(s16) idx];
}
