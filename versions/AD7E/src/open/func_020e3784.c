/* compiler: 1.2/base */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x184];
    u32 unk_184;
} Unk6;

typedef struct {
    s16 unk_00;
    u8 pad_2[0x1e];
    s16 unk_20;
} Unk5;

typedef struct {
    u8 pad_0[0x20];
    s16 unk_20;
} Unk4;

typedef struct {
    u8 pad_0[0x58];
    s16 unk_58;
    u8 pad_5a[0x2];
    s16 unk_5c;
    u8 pad_5e[0x1c];
    s16 unk_7a;
} Unk3;

typedef struct {
    u8 pad_0[0x4];
    s16 unk_04;
} Unk2;

typedef struct {
    u8 pad_0[0x6];
    s16 unk_06;
    u8 pad_8[0x6];
    s16 unk_0e;
} Unk1;

typedef struct {
    s16 unk_00;
    u8 pad_2[0x2];
    s32 unk_04;
    u8 pad_8[0x2c];
    s32 unk_34;
} Obj;
extern void *data_0215b874;
extern void *data_0215b87c;
extern void *data_0215b894;
extern void *data_021577c0;
extern void *data_0215ba08;
s32 func_020e3c0c(void);
s32 func_01ffdb08(s16);
s32 func_020281ec(s32);
s32 func_02027cc8();
s32 func_020e560c(void);
s32 func_020995c4(s32);
s32 func_020c85ec(void);
s32 func_020e4f04(void);
s32 func_020e3784(s32 arg0, s32 arg1) {
    s32 var_r4 = 0xffff;
    Unk5 *temp;
    s32 temp_r0;
    Unk2 *temp_r2;
    u32 var_u32;
    u32 temp_a;
    u32 temp_b;
    u32 temp_c;
    u32 *p;

    switch (arg1) {
        case 4:
            var_r4 = func_020e3c0c();
            break;
        case 0x13f2:
            var_r4 = (u16) (M2C_FIELD(((Obj *) data_0215b874)->unk_34, s16 *, 4) - 1);
            break;
        case 0x13f3:
            if (M2C_FIELD(((Obj *) data_0215b874)->unk_34, s16 *, 6) != 0) {
                var_r4 = 0;
            } else {
                var_r4 = 1;
            }
            break;
        case 7:
            temp_r0 = func_020281ec(func_01ffdb08(((Unk1 *) data_0215b87c)->unk_0e));
            temp_r2 = (Unk2 *) 0;
            switch (((Unk1 *) data_0215b87c)->unk_06) {
                case 0:
                    temp_r2 = (Unk2 *) (temp_r0 + 0x7d0);
                    break;
                case 1:
                    temp_r2 = (Unk2 *) (temp_r0 + 0x7d8);
                    break;
                case 2:
                    temp_r2 = (Unk2 *) (temp_r0 + 0x7e0);
                    break;
            }
            if (temp_r2->unk_04 > 1) {
                var_r4 = 0;
            } else {
                var_r4 = 1;
            }
            break;
        case 0x7d0:
            var_u32 = (u32) func_01ffdb08(((Unk1 *) data_0215b87c)->unk_0e);
            if (var_u32 != 0) {
                var_u32 = func_02027cc8();
                if (var_u32 <= 0x3c) {
                    var_r4 = 2;
                } else if (var_u32 <= 0x78) {
                    var_r4 = 1;
                } else {
                    var_r4 = 0;
                }
            }
            break;
        case 0x13f0:
            if (func_020e560c() != 0) {
                var_r4 = 0;
            } else {
                var_r4 = 1;
            }
            break;
        case 0x13ed:
            temp_r2 = (Unk2 *) ((Unk3 *) data_0215b894)->unk_7a;
            temp_r0 = 0;
            if (((s32) temp_r2 < 0) || (((Unk4 *) data_021577c0)->unk_20 <= (s32) temp_r2)) {
                temp_r0 = 0;
            } else {
                temp_r0 = M2C_FIELD(data_021577c0 + ((s32) temp_r2 * 4), s32 *, 4);
            }
            var_r4 = (u16) func_020995c4(temp_r0);
            break;
        case 0x13ee:
            switch (((Unk3 *) data_0215b894)->unk_58) {
                case 2:
                    var_r4 = 0;
                    break;
                case 1:
                    var_r4 = 1;
                    break;
                case -1:
                    var_r4 = 2;
                    break;
                case 0:
                    var_r4 = 3;
                    break;
            }
            break;
        case 0x13f4:
            var_u32 = (u16) (func_020c85ec() >> 12);
            if (var_u32 == 0) {
                var_r4 = 0;
            } else if (var_u32 < 0xa) {
                var_r4 = 1;
            } else if (var_u32 < 0x46) {
                var_r4 = 2;
            } else {
                var_r4 = 3;
            }
            break;
        case 0x13ef:
            var_u32 = (u16) ((M2C_FIELD(((Obj *) data_0215b874)->unk_04, s16 *, 2) + 0x3b) / 60);
            if (var_u32 == 0) {
                var_r4 = 0;
            } else if (var_u32 <= 0xa) {
                var_r4 = 1;
            } else if (var_u32 <= 0x14) {
                var_r4 = 2;
            } else if (var_u32 <= 0x1e) {
                var_r4 = 3;
            } else {
                var_r4 = 4;
            }
            break;
        case 0x13f1:
            temp_r0 = ((Unk3 *) data_0215b894)->unk_5c;
            if (temp_r0 == 0) {
                switch (((Unk3 *) data_0215b894)->unk_58) {
                    case -1:
                    case 0:
                        var_r4 = 1;
                        break;
                    default:
                        var_r4 = 0;
                        break;
                }
            } else {
                var_r4 = temp_r0 <= 6 ? 2 : 3;
            }
            break;
        case 5:
            switch (((Obj *) data_0215b874)->unk_00) {
                case 1:
                    var_r4 = 0;
                    break;
                case 2:
                    var_r4 = 1;
                    break;
                case 3:
                    var_r4 = 2;
                    break;
                case 4:
                    var_r4 = 3;
                    break;
                case 5:
                    var_r4 = 4;
                    break;
            }
            break;
        case 6:
            if (((Unk1 *) data_0215b87c)->unk_06 == 1) {
                var_r4 = 0;
            } else {
                var_r4 = 1;
            }
            break;
        case 0x1770:
            temp   = (Unk5 *) (((Obj *) data_0215b874)->unk_04);
            var_r4 = (u16) (temp->unk_00 == 6 ? temp->unk_20 : 0);
            break;
        case 0x1771:
            var_r4 = (u16) (func_020e4f04() - 1);
            break;
        case 0x1772:
            p      = (u32 *) ((u8 *) data_0215ba08 + 0x184);
            temp_a = ((Unk6 *) data_0215ba08)->unk_184;
            temp_b = p[1];
            temp_c = p[2];
            if (temp_a > temp_b && temp_a > temp_c) {
                var_r4 = 0;
            } else if (temp_b > temp_c) {
                var_r4 = 1;
            } else {
                var_r4 = 2;
            }
            break;
    }
    return var_r4;
}
