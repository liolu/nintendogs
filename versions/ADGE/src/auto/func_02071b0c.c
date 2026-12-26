/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x80];
    void *unk_80;
} Obj;

s32 func_02087e04(void *, s32, M2C_UNK);            /* extern */
s32 func_02087e70(void *, M2C_UNK, u32);            /* extern */
extern void *data_0215087c;

s32 func_02071b0c(u32 arg0, M2C_UNK arg1, u32 arg2, s32 arg3) {
    u32 temp_r0;
    u32 var_r5;
    Unk2 *temp_r1;
    Unk1 *temp_r2;
    Obj *temp_r4;

    var_r5  = arg2;
    temp_r4 = (Obj *) data_0215087c;
    temp_r2 = (Unk1 *) (temp_r4->unk_80);
    if (arg0 >= (u32) temp_r2->unk_08) {
        return -1;
    }
    temp_r1 = (Unk2 *) ((u8 *) temp_r2 + 0xC + (arg0 * 0x10));
    temp_r0 = temp_r1->unk_04 - arg3;
    if (var_r5 > temp_r0) {
        var_r5 = temp_r0;
    }
    if (func_02087e04((u8 *) temp_r4 + 0x34, temp_r1->unk_00 + arg3, 0) == 0) {
        return -1;
    }
    return func_02087e70((u8 *) temp_r4 + 0x34, arg1, var_r5);
}
