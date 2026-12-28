#include "m2c.h"

#include "globals.h"

extern s32 data_021449c0;
extern s32 data_021449b0;
extern s32 data_021449a8;
extern s32 data_021449a0;
extern s32 data_021449b8;

typedef struct {
    u8 unk_00[0x1d0];
    M2C_UNK unk_1d0;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4860];
    s32 unk_4860;
} Obj;
M2C_UNK func_021027bc(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02107e14(void *, s32, s32);
void func_020f4e20(void);
extern void *data_02159eb4;

void func_020efccc(Unk2 *arg0) {
    s32 var_r7;
    s32 var_r6;
    s32 b0;
    s32 b1;
    s32 ret;

    if (((Obj *) data_02159eb4)->unk_4860 == 0) {
        return;
    }
    if (!(((Unk1 *) &data_0214d624)->unk_02 & 2)) {
        return;
    }
    b0     = ((Unk1 *) &data_0214d624)->unk_00;
    b1     = ((Unk1 *) &data_0214d624)->unk_01;
    var_r7 = (s16) b0;
    var_r6 = (s16) b1;
    ret    = func_021027bc(2, var_r7, var_r6);
    switch (ret) {
        case 3:
            func_02107e14((void *) ((s32) arg0 + 0xB8), var_r7, var_r6);
            func_020f4e20();
            arg0->unk_1d0 = (M2C_UNK) &data_021449c0;
            break;
        case 4:
            func_02107e14((void *) ((s32) arg0 + 0xF4), var_r7, var_r6);
            func_020f4e20();
            arg0->unk_1d0 = (M2C_UNK) &data_021449b0;
            break;
        case 1:
            func_02107e14((void *) ((s32) arg0 + 0x4), var_r7, var_r6);
            func_020f4e20();
            arg0->unk_1d0 = (M2C_UNK) &data_021449a8;
            break;
        case 0:
            func_02107e14((void *) ((s32) arg0 + 0x40), var_r7, var_r6);
            func_020f4e20();
            arg0->unk_1d0 = (M2C_UNK) &data_021449a0;
            break;
        case 2:
            func_02107e14((void *) ((s32) arg0 + 0x7C), var_r7, var_r6);
            func_020f4e20();
            arg0->unk_1d0 = (M2C_UNK) &data_021449b8;
            break;
        default:
            M2C_FIELD((s8 *) data_02159eb4, s32 *, 0x1CE0) = 6;
            M2C_FIELD((s8 *) data_02159eb4, s32 *, 0x48C0) = 6;
            break;
    }
}
