#include "m2c.h"

#include "globals.h"

extern s32 data_02149c60;
extern s32 data_02149c50;
extern s32 data_02149c48;
extern s32 data_02149c40;
extern s32 data_02149c58;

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
    u8 unk_00[0x4864];
    s32 unk_4860;
} Obj;
M2C_UNK func_0211486c(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02119efc(void *, s32, s32);
void func_021051e4(void);
extern void *data_0215ec98;

void func_02100028(Unk2 *arg0) {
    s32 var_r7;
    s32 var_r6;
    s32 b0;
    s32 b1;
    s32 ret;

    if (((Obj *) data_0215ec98)->unk_4860 == 0) {
        return;
    }
    if (!(((Unk1 *) &data_0215ae70)->unk_02 & 2)) {
        return;
    }
    b0     = ((Unk1 *) &data_0215ae70)->unk_00;
    b1     = ((Unk1 *) &data_0215ae70)->unk_01;
    var_r7 = (s16) b0;
    var_r6 = (s16) b1;
    ret    = func_0211486c(2, var_r7, var_r6);
    switch (ret) {
        case 3:
            func_02119efc((void *) ((s32) arg0 + 0xB8), var_r7, var_r6);
            func_021051e4();
            arg0->unk_1d0 = (M2C_UNK) &data_02149c60;
            break;
        case 4:
            func_02119efc((void *) ((s32) arg0 + 0xF4), var_r7, var_r6);
            func_021051e4();
            arg0->unk_1d0 = (M2C_UNK) &data_02149c50;
            break;
        case 1:
            func_02119efc((void *) ((s32) arg0 + 0x4), var_r7, var_r6);
            func_021051e4();
            arg0->unk_1d0 = (M2C_UNK) &data_02149c48;
            break;
        case 0:
            func_02119efc((void *) ((s32) arg0 + 0x40), var_r7, var_r6);
            func_021051e4();
            arg0->unk_1d0 = (M2C_UNK) &data_02149c40;
            break;
        case 2:
            func_02119efc((void *) ((s32) arg0 + 0x7C), var_r7, var_r6);
            func_021051e4();
            arg0->unk_1d0 = (M2C_UNK) &data_02149c58;
            break;
        default:
            M2C_FIELD((s8 *) data_0215ec98, s32 *, 0x1CE0) = 6;
            M2C_FIELD((s8 *) data_0215ec98, s32 *, 0x48c4) = 6;
            break;
    }
}
