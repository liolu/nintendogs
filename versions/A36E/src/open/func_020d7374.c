/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x9a];
    s16 unk_9a;
    u8 pad_9c[0x8];
    s32 unk_a4;
} Unk4;

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
} Unk3;

typedef struct {
    u8 pad_0[0x3684];
    s32 unk_3684;
    u8 pad_3688[0x54];
    s32 unk_36dc;
    s32 unk_36e0;
} Unk2;

typedef struct {
    s16 unk_00;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 pad_8[0x8];
    s32 unk_10;
    u8 pad_14[0x4];
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    u8 pad_24[0x38];
    s32 unk_5c;
    s32 unk_60;
} Obj;
M2C_UNK func_0209003c(M2C_UNK);                      /* extern */
M2C_UNK func_0208b480(void);                         /* extern */
s32 func_02097de8(void);                             /* extern */
void func_020e57f0(M2C_UNK);                         /* extern */
void func_020e59dc(void);                            /* extern */
M2C_UNK func_020ee9e0(M2C_UNK, M2C_UNK, M2C_UNK);    /* extern */
void func_020f3fb0(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16); /* extern */
s32 func_020f3f08(void *, s16, s16);                 /* extern */
void func_020e4674(void);                            /* extern */
void func_02097d60(void);                            /* extern */
void func_0208ffe4(M2C_UNK);                         /* extern */
M2C_UNK func_020f3e00(M2C_UNK);                      /* extern */
void func_02094fe0(s16, s32, s32, s32, s32);         /* extern */
void func_0209edb4(M2C_UNK);                         /* extern */
void func_020d7c0c(M2C_UNK);                         /* extern */
void func_020d7374(s32 arg0) {
    s32 var;
    Unk1 *temp_r4;
    s32 var_r5;
    s32 var_r4;
    s32 temp_r0;

    ((Obj *) arg0)->unk_00 = ((Obj *) arg0)->unk_04;
    temp_r4                = (Unk1 *) (arg0 + 0xacc);
    switch (((Obj *) arg0)->unk_00) {
        case 0:
            var                    = 1;
            ((Obj *) arg0)->unk_10 = ((Obj *) arg0)->unk_10 + 0x1999;
            if (((Obj *) arg0)->unk_10 >= 0x10000) {
                ((Obj *) arg0)->unk_10 = 0x10000;
            } else {
                var = 0;
            }
            if (var != 0) {
                ((Obj *) arg0)->unk_04 = 1;
            }
            break;
        case 1:
            var                    = 1;
            ((Obj *) arg0)->unk_18 = ((Obj *) arg0)->unk_18 + 0x1999;
            if (((Obj *) arg0)->unk_18 >= 0x10000) {
                ((Obj *) arg0)->unk_18 = 0x10000;
            } else {
                var = 0;
            }
            ((Obj *) arg0)->unk_1c = ((Obj *) arg0)->unk_1c - 0xA000;
            if (((Obj *) arg0)->unk_1c <= 0) {
                ((Obj *) arg0)->unk_1c = 0;
            } else {
                var = 0;
            }
            if (var != 0) {
                ((Obj *) arg0)->unk_04 = 2;
                func_0209003c(temp_r4->unk_00);
                if (func_0208b480() != 0) {
                    func_02097de8();
                }
            }
            break;
        case 2:
            func_020e57f0(1);
            if (((Unk2 *) data_02154940)->unk_36e0 == 1) {
                ((Obj *) arg0)->unk_04 = 3;
                func_020e59dc();
            } else if (((Unk2 *) data_02154940)->unk_3684 != 0) {
                {
                    var_r5  = data_0214b4a4[0];
                    var_r4  = data_0214b4a4[1];
                    temp_r0 = func_020ee9e0(2, var_r5, var_r4);
                    if (((Unk3 *) data_0214b4a4)->unk_02 & 2) {
                        if (temp_r0 == 0) {
                            func_020f3fb0(arg0 + 0x20, 2, 0x37, 0, 0, 0, 1, 2, 2, 0xA, 0);
                            func_020f3f08((void *) (arg0 + 0x20), (s16) var_r5, (s16) var_r4);
                            ((Obj *) arg0)->unk_04 = 5;
                            func_020e57f0(0);
                            func_0209edb4(0x2A);
                        }
                    }
                }
            }
            break;
        case 3:
            var = 1;
            ((Obj *) arg0)->unk_18 -= 0x2AAA;
            if (((Obj *) arg0)->unk_18 <= 0) {
                ((Obj *) arg0)->unk_18 = 0;
            } else {
                var = 0;
            }
            ((Obj *) arg0)->unk_1c = ((Obj *) arg0)->unk_1c + 0xA000;
            if (((Obj *) arg0)->unk_1c >= 0x3C000) {
                ((Obj *) arg0)->unk_1c = 0x3C000;
            } else {
                var = 0;
            }
            if (var != 0) {
                ((Obj *) arg0)->unk_04 = 4;
            }
            break;
        case 4:
            var = 1;
            ((Obj *) arg0)->unk_10 -= 0x1999;
            if (((Obj *) arg0)->unk_10 <= 0) {
                ((Obj *) arg0)->unk_10 = 0;
            } else {
                var = 0;
            }
            if (var != 0) {
                func_020e4674();
                func_02097d60();
                if (((Obj *) arg0)->unk_5c != 0) {
                    func_0208ffe4(temp_r4->unk_00);
                }
            }
            break;
        case 5:
            if (func_020f3e00(arg0 + 0x20) != 0) {
                func_02094fe0(0xB, 0x2FA9, 0, 0, 0);
                ((Obj *) arg0)->unk_04 = 6;
            }
            break;
        case 6:
            if (((Unk4 *) data_021534f4)->unk_a4 != 0) {
                if (((Unk4 *) data_021534f4)->unk_9a != 0) {
                    ((Obj *) arg0)->unk_04 = 2;
                } else {
                    ((Obj *) arg0)->unk_5c = 1;
                    ((Obj *) arg0)->unk_04 = 3;
                    func_020e59dc();
                }
            }
            break;
    }
    func_020d7c0c(arg0);
}
