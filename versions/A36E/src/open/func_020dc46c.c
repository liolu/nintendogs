/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

extern s32 data_0214213c;
extern s32 data_0214212c;
extern s32 data_02142124;
extern s32 data_0214211c;
extern s32 data_02142134;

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
    u8 pad_0[0x3684];
    s32 unk_3684;
    u8 pad_3688[0x11d8];
    s32 unk_4860;
} Obj;
M2C_UNK func_020ee9e0(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020f3f08(void *, s32, s32);
void func_020e14ac(void);
extern void *data_02154940;

void func_020dc46c(Unk2 *arg0) {
    s32 var_r7;
    s32 var_r6;
    s32 b0;
    s32 b1;
    s32 ret;

    if (((Obj *) data_02154940)->unk_3684 == 0) {
        return;
    }
    if (!(((Unk1 *) &data_0214b4a4)->unk_02 & 2)) {
        return;
    }
    b0     = ((Unk1 *) &data_0214b4a4)->unk_00;
    b1     = ((Unk1 *) &data_0214b4a4)->unk_01;
    var_r7 = (s16) b0;
    var_r6 = (s16) b1;
    ret    = func_020ee9e0(2, var_r7, var_r6);
    switch (ret) {
        case 3:
            func_020f3f08((void *) ((s32) arg0 + 0xB8), var_r7, var_r6);
            func_020e14ac();
            arg0->unk_1d0 = (M2C_UNK) &data_0214213c;
            break;
        case 4:
            func_020f3f08((void *) ((s32) arg0 + 0xF4), var_r7, var_r6);
            func_020e14ac();
            arg0->unk_1d0 = (M2C_UNK) &data_0214212c;
            break;
        case 1:
            func_020f3f08((void *) ((s32) arg0 + 0x4), var_r7, var_r6);
            func_020e14ac();
            arg0->unk_1d0 = (M2C_UNK) &data_02142124;
            break;
        case 0:
            func_020f3f08((void *) ((s32) arg0 + 0x40), var_r7, var_r6);
            func_020e14ac();
            arg0->unk_1d0 = (M2C_UNK) &data_0214211c;
            break;
        case 2:
            func_020f3f08((void *) ((s32) arg0 + 0x7C), var_r7, var_r6);
            func_020e14ac();
            arg0->unk_1d0 = (M2C_UNK) &data_02142134;
            break;
        default:
            M2C_FIELD((s8 *) data_02154940, s32 *, 0xb04)  = 6;
            M2C_FIELD((s8 *) data_02154940, s32 *, 0x36e4) = 6;
            break;
    }
}
