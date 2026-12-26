#include "m2c.h"

#include "globals.h"

extern s32 data_02144594;
extern s32 data_02144584;
extern s32 data_0214457c;
extern s32 data_02144574;
extern s32 data_0214458c;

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
M2C_UNK func_020eb5a4(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020f0bfc(void *, s32, s32);
void func_020ddc08(void);
extern void *data_02159e70;

void func_020d8ab4(Unk2 *arg0) {
    s32 var_r7;
    s32 var_r6;
    s32 b0;
    s32 b1;
    s32 ret;

    if (((Obj *) data_02159e70)->unk_4860 == 0) {
        return;
    }
    if (!(((Unk1 *) &data_0214d624)->unk_02 & 2)) {
        return;
    }
    b0     = ((Unk1 *) &data_0214d624)->unk_00;
    b1     = ((Unk1 *) &data_0214d624)->unk_01;
    var_r7 = (s16) b0;
    var_r6 = (s16) b1;
    ret    = func_020eb5a4(2, var_r7, var_r6);
    switch (ret) {
        case 3:
            func_020f0bfc((void *) ((s32) arg0 + 0xB8), var_r7, var_r6);
            func_020ddc08();
            arg0->unk_1d0 = (M2C_UNK) &data_02144594;
            break;
        case 4:
            func_020f0bfc((void *) ((s32) arg0 + 0xF4), var_r7, var_r6);
            func_020ddc08();
            arg0->unk_1d0 = (M2C_UNK) &data_02144584;
            break;
        case 1:
            func_020f0bfc((void *) ((s32) arg0 + 0x4), var_r7, var_r6);
            func_020ddc08();
            arg0->unk_1d0 = (M2C_UNK) &data_0214457c;
            break;
        case 0:
            func_020f0bfc((void *) ((s32) arg0 + 0x40), var_r7, var_r6);
            func_020ddc08();
            arg0->unk_1d0 = (M2C_UNK) &data_02144574;
            break;
        case 2:
            func_020f0bfc((void *) ((s32) arg0 + 0x7C), var_r7, var_r6);
            func_020ddc08();
            arg0->unk_1d0 = (M2C_UNK) &data_0214458c;
            break;
        default:
            M2C_FIELD((s8 *) data_02159e70, s32 *, 0x1CE0) = 6;
            M2C_FIELD((s8 *) data_02159e70, s32 *, 0x48C0) = 6;
            break;
    }
}
