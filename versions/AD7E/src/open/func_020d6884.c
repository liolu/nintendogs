#include "m2c.h"

#include "globals.h"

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
s32 func_020ca970(s32);
void func_020ca9bc(s32, s32);
void func_020ca8f0(s32, s32);
void func_020caae4(s32);
s32 func_020ca884(s32);
void func_020d69c4(s32, s32);
void func_020be988(s32, s32, s32, s32, s32);
void func_020d6884(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (func_020ca970((s32) arg0) == 0) {
                return;
            }
            if (((Unk1 *) data_0215b87c)->unk_00 == 0x11) {
                func_020be988(2, 0xC53, 0, (s32) func_020d69c4, 0);
            } else {
                func_020be988(2, 0xC1D, 0, (s32) func_020d69c4, 0);
            }
            return;
        case 1:
            if (((Unk2 *) data_0215b864)->unk_a4 == 0) {
                return;
            }
            func_020ca9bc((s32) arg0, 0x16);
            func_020ca8f0((s32) arg0, 0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ca884((s32) arg0) == 0) {
                return;
            }
            func_020caae4((s32) arg0);
            return;
    }
}
