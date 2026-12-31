/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

extern s32 data_0213bf48;
extern s32 data_0213bf38;
extern s32 data_0213bf30;
extern s32 data_0213bf28;
extern s32 data_0213bf40;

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
    u8 pad_0[0x34d0];
    s32 unk_34d0;
    u8 pad_34d4[0x1390];
} Obj;
M2C_UNK func_020b86c0(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020bdca0(void *, s32, s32);
void func_020ab3fc(void);
extern void *data_02153740;

void func_020a6444(Unk2 *arg0) {
    s32 var_r7;
    s32 var_r6;
    s32 b0;
    s32 b1;
    s32 ret;

    if (((Obj *) data_02153740)->unk_34d0 == 0) {
        return;
    }
    if (!(((Unk1 *) &data_0214b024)->unk_02 & 2)) {
        return;
    }
    b0     = ((Unk1 *) &data_0214b024)->unk_00;
    b1     = ((Unk1 *) &data_0214b024)->unk_01;
    var_r7 = (s16) b0;
    var_r6 = (s16) b1;
    ret    = func_020b86c0(2, var_r7, var_r6);
    switch (ret) {
        case 3:
            func_020bdca0((void *) ((s32) arg0 + 0xB8), var_r7, var_r6);
            func_020ab3fc();
            arg0->unk_1d0 = (M2C_UNK) &data_0213bf48;
            break;
        case 4:
            func_020bdca0((void *) ((s32) arg0 + 0xF4), var_r7, var_r6);
            func_020ab3fc();
            arg0->unk_1d0 = (M2C_UNK) &data_0213bf38;
            break;
        case 1:
            func_020bdca0((void *) ((s32) arg0 + 0x4), var_r7, var_r6);
            func_020ab3fc();
            arg0->unk_1d0 = (M2C_UNK) &data_0213bf30;
            break;
        case 0:
            func_020bdca0((void *) ((s32) arg0 + 0x40), var_r7, var_r6);
            func_020ab3fc();
            arg0->unk_1d0 = (M2C_UNK) &data_0213bf28;
            break;
        case 2:
            func_020bdca0((void *) ((s32) arg0 + 0x7C), var_r7, var_r6);
            func_020ab3fc();
            arg0->unk_1d0 = (M2C_UNK) &data_0213bf40;
            break;
        default:
            M2C_FIELD((s8 *) data_02153740, s32 *, 0x950)  = 6;
            M2C_FIELD((s8 *) data_02153740, s32 *, 0x3530) = 6;
            break;
    }
}
