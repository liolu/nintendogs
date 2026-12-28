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
s32 func_020aa9f4(s32);
void func_020aaa40(s32, s32);
void func_020aa974(s32, s32);
void func_020aab68(s32);
s32 func_020aa908(s32);
void func_020b69d0(s32, s32);
void func_02094fe0(s32, s32, s32, s32, s32);
void func_020b6890(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (func_020aa9f4((s32) arg0) == 0) {
                return;
            }
            if (((Unk1 *) data_021538c0)->unk_00 == 0x11) {
                func_02094fe0(2, 0xC53, 0, (s32) func_020b69d0, 0);
            } else {
                func_02094fe0(2, 0xC1D, 0, (s32) func_020b69d0, 0);
            }
            return;
        case 1:
            if (((Unk2 *) data_021534f4)->unk_a4 == 0) {
                return;
            }
            func_020aaa40((s32) arg0, 0x16);
            func_020aa974((s32) arg0, 0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020aa908((s32) arg0) == 0) {
                return;
            }
            func_020aab68((s32) arg0);
            return;
    }
}
