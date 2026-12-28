#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    s16 unk_30;
    u8 unk_32[0xce];
    s16 unk_100;
} Obj;

M2C_UNK func_020aa908(M2C_UNK);
void func_020aa9f4(M2C_UNK);
void func_020aab68(M2C_UNK);

void func_020b195c(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_2e;
    switch (temp_r1) {
        case 0:
            func_020aa9f4((s32) arg0);
            return;
        case 1:
            if (((Unk1 *) data_021534f4)->unk_a4 == 0) {
                return;
            }
            arg0->unk_2e  = 2;
            arg0->unk_30  = 0;
            arg0->unk_100 = 2;
            return;
        case 2:
        case 3:
        default:
            break;
        case 4:
            if (func_020aa908((s32) arg0) == 0) {
                return;
            }
            func_020aab68((s32) arg0);
            return;
    }
}
