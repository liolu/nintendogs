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

M2C_UNK func_020deb98(M2C_UNK);
void func_020dec84(M2C_UNK);
void func_020dedf8(M2C_UNK);

void func_020e5b50(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_2e;
    switch (temp_r1) {
        case 0:
            func_020dec84((s32) arg0);
            return;
        case 1:
            if (((Unk1 *) data_02159e84)->unk_a4 == 0) {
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
            if (func_020deb98((s32) arg0) == 0) {
                return;
            }
            func_020dedf8((s32) arg0);
            return;
    }
}
