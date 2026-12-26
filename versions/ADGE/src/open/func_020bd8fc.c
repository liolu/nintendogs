#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
    u8 unk_28[0x8];
    s16 unk_30;
    u8 unk_32[0x2];
    s32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;
s32 func_020bfcc4(s32);
extern void *data_02155660;
void func_020bd8fc(Obj *arg0) {
    M2C_UNK (*temp_r1)(s32);

    if (func_020bfcc4((s32) arg0) == 0) {
        return;
    }
    switch (arg0->unk_04) {
        case 0xA:
            break;
        case 0xB:
            return;
        case 0xC:
            return;
        default:
            return;
    }
    switch (((Unk1 *) data_02155660)->unk_24) {
        case 1:
            if (((Unk1 *) data_02155660)->unk_30 == 0) {
                ((Unk1 *) data_02155660)->unk_30 = 1;
            }
            return;
        case 2:
        case 3:
            ((Unk1 *) data_02155660)->unk_34 = 1;
            ((Unk1 *) data_02155660)->unk_20 = ((Unk1 *) data_02155660)->unk_24;
            temp_r1                               = M2C_FIELD(data_02155660, M2C_UNK(**)(), 0x18);
            if (temp_r1 == NULL) {
                return;
            }
            temp_r1((s32) arg0);
            break;
    }
}
