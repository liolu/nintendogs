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
s32 func_020d03e8(s32);
void func_020d0434(s32, s32);
void func_020d0368(s32, s32);
void func_020d055c(s32);
s32 func_020d02fc(s32);
void func_020dc0b8(s32, s32);
void func_021071f8(s32, s32, s32, s32, s32);
void func_020dbf78(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (func_020d03e8((s32) arg0) == 0) {
                return;
            }
            if (((Unk1 *) data_021554b0)->unk_00 == 0x11) {
                func_021071f8(2, 0xC53, 0, (s32) func_020dc0b8, 0);
            } else {
                func_021071f8(2, 0xC1D, 0, (s32) func_020dc0b8, 0);
            }
            return;
        case 1:
            if (((Unk2 *) data_02156a18)->unk_a4 == 0) {
                return;
            }
            func_020d0434((s32) arg0, 0x16);
            func_020d0368((s32) arg0, 0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020d02fc((s32) arg0) == 0) {
                return;
            }
            func_020d055c((s32) arg0);
            return;
    }
}
