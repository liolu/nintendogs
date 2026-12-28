#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9a];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Unk4;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0x4860];
    s32 unk_4860;
    u8 unk_4864[0x54];
    s32 unk_48b8;
    s32 unk_48bc;
} Unk2;

typedef struct {
    s16 unk_00;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
    u8 unk_14[0x4];
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    u8 unk_24[0x3c];
    s32 unk_60;
} Obj;
M2C_UNK func_020928a8(M2C_UNK);                      /* extern */
M2C_UNK func_0208dae0(void);                         /* extern */
s32 func_0209a998(void);                             /* extern */
void func_02108e6c(M2C_UNK);                         /* extern */
void func_02109058(void);                            /* extern */
M2C_UNK func_021121f0(M2C_UNK, M2C_UNK, M2C_UNK);    /* extern */
void func_02117970(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16); /* extern */
s32 func_021178c8(void *, s16, s16);                 /* extern */
void func_02107c6c(void);                            /* extern */
void func_0209a910(void);                            /* extern */
void func_02092850(M2C_UNK);                         /* extern */
M2C_UNK func_021177c0(M2C_UNK);                      /* extern */
void func_02097b4c(s16, s32, s32, s32, s32);         /* extern */
void func_020a1b40(M2C_UNK);                         /* extern */
void func_020fa4cc(M2C_UNK);                         /* extern */
void func_020f9bf4(s32 arg0) {
    s32 var;
    Unk1 *temp_r4;
    s32 var_r5;
    s32 var_r4;
    s32 temp_r0;

    ((Obj *) arg0)->unk_00 = ((Obj *) arg0)->unk_04;
    temp_r4                = (Unk1 *) (arg0 + 0x1CA8);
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
            ((Obj *) arg0)->unk_20 = ((Obj *) arg0)->unk_20 - 0xA000;
            if (((Obj *) arg0)->unk_20 <= 0) {
                ((Obj *) arg0)->unk_20 = 0;
            } else {
                var = 0;
            }
            if (var != 0) {
                ((Obj *) arg0)->unk_04 = 2;
                func_020928a8(temp_r4->unk_00);
                if (func_0208dae0() != 0) {
                    func_0209a998();
                }
            }
            break;
        case 2:
            if (((Obj *) arg0)->unk_1c == 0) {
                func_02108e6c(1);
            }
            if (((Unk2 *) data_0215bca8)->unk_48b8 == 1) {
                ((Obj *) arg0)->unk_1c = 1;
            }
            if (((Unk2 *) data_0215bca8)->unk_48bc == 1) {
                ((Obj *) arg0)->unk_04 = 3;
                func_02109058();
            } else if (((Unk2 *) data_0215bca8)->unk_4860 != 0) {
                if (((Obj *) arg0)->unk_1c == 0) {
                    var_r5  = data_0214ef24[0];
                    var_r4  = data_0214ef24[1];
                    temp_r0 = func_021121f0(2, var_r5, var_r4);
                    if (((Unk3 *) data_0214ef24)->unk_02 & 2) {
                        if (temp_r0 == 0) {
                            func_02117970(arg0 + 0x24, 2, 0x37, 0, 0, 0, 1, 2, 2, 0xA, 0);
                            func_021178c8((void *) (arg0 + 0x24), (s16) var_r5, (s16) var_r4);
                            ((Obj *) arg0)->unk_04 = 5;
                            func_02108e6c(0);
                            func_020a1b40(0x2A);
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
            ((Obj *) arg0)->unk_20 = ((Obj *) arg0)->unk_20 + 0xA000;
            if (((Obj *) arg0)->unk_20 >= 0x3C000) {
                ((Obj *) arg0)->unk_20 = 0x3C000;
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
                func_02107c6c();
                func_0209a910();
                if (((Obj *) arg0)->unk_60 != 0) {
                    func_02092850(temp_r4->unk_00);
                }
            }
            break;
        case 5:
            if (func_021177c0(arg0 + 0x24) != 0) {
                func_02097b4c(0xB, 0x2FA9, 0, 0, 0);
                ((Obj *) arg0)->unk_04 = 6;
            }
            break;
        case 6:
            if (((Unk4 *) data_02158ec4)->unk_a4 != 0) {
                if (((Unk4 *) data_02158ec4)->unk_9a != 0) {
                    ((Obj *) arg0)->unk_04 = 2;
                    ((Obj *) arg0)->unk_1c = 0;
                } else {
                    ((Obj *) arg0)->unk_60 = 1;
                    ((Obj *) arg0)->unk_04 = 3;
                    func_02109058();
                }
            }
            break;
    }
    func_020fa4cc(arg0);
}
