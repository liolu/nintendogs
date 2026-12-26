#include "m2c.h"

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk2;

typedef struct {
    u16 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
extern void *data_0215a04c;
extern void *data_02159e64;
s32 func_02116da0(s32);
void func_02116dec(s32, s32);
void func_02116d20(s32, s32);
void func_02116f14(s32);
s32 func_02116cb4(s32);
void func_02122d20(s32, s32);
void func_020d2c64(s32, s32, s32, s32, s32);
void func_02122be0(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (func_02116da0((s32) arg0) == 0) {
                return;
            }
            if (((Unk1 *) data_0215a04c)->unk_00 == 0x11) {
                func_020d2c64(2, 0xC53, 0, (s32) func_02122d20, 0);
            } else {
                func_020d2c64(2, 0xC1D, 0, (s32) func_02122d20, 0);
            }
            return;
        case 1:
            if (((Unk2 *) data_02159e64)->unk_a4 == 0) {
                return;
            }
            func_02116dec((s32) arg0, 0x16);
            func_02116d20((s32) arg0, 0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02116cb4((s32) arg0) == 0) {
                return;
            }
            func_02116f14((s32) arg0);
            return;
    }
}
