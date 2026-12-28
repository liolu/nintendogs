#define M2C_SELF_func_02070104
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0xf8];
    u8 unk_100;
    u8 unk_101[0x9];
    u16 unk_10a;
    s32 unk_10c;
    s32 unk_110;
    u8 unk_114[0x10];
    s32 unk_124;
    s32 unk_128;
    u8 unk_12c[0x2];
    s16 unk_12e;
    s16 unk_130;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u16 unk_08;
    u16 unk_0a;
    u8 unk_0c[0x8];
    u8 unk_14;
} Obj;

M2C_UNK func_02070104(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
u64 func_0208109c(void);

void func_020d77bc(Obj *arg0) {
    s32 temp;

    temp = func_0207038c(arg0->unk_0a);
    switch (arg0->unk_04) {
        case 10:
            switch (arg0->unk_14) {
                case 1:
                    ((Unk1 *) data_0215ac20)->unk_124 = 1;
                    break;
                case 2:
                    ((Unk1 *) data_0215ac20)->unk_124 = 2;
                    break;
            }
            break;
        case 8:
            if (*(u32 *) ((s32) arg0 + 0x14) < 0x3E8) {
                break;
            }
            ((Unk1 *) data_0215ac20)->unk_04  = 0;
            ((Unk1 *) data_0215ac20)->unk_10c = 1;
            break;
        case 3:
            if (func_020d556c() != 0) {
                ((Unk1 *) data_0215ac20)->unk_12e = *(s16 *) ((s32) arg0 + 0x14);
                ((Unk1 *) data_0215ac20)->unk_130 = 0;
            }
            if (arg0->unk_08 != 0) {
                break;
            }
            if (func_0207015c(((Unk1 *) data_0215ac20)->unk_10a, 0, (s32) data_0215ac20 + 0x80, (M2C_UNK) func_020d77bc) ==
                0) {
                ((Unk1 *) data_0215ac20)->unk_04 = 2;
            }
            break;
        case 7:
            if (arg0->unk_08 != 0) {
                break;
            }
            if (func_020d556c() != 0 && func_020816a4(M2C_FIELD(data_0215ac20, s32 *, 0x80 + temp * 4), 0x400058, 0) == 0) {
                ((Unk1 *) data_0215ac20)->unk_130++;
                if (((Unk1 *) data_0215ac20)->unk_130 >= ((Unk1 *) data_0215ac20)->unk_12e) {
                    ((Unk1 *) data_0215ac20)->unk_04 = 2;
                    break;
                }
                if (func_0207015c(((Unk1 *) data_0215ac20)->unk_10a, ((Unk1 *) data_0215ac20)->unk_130,
                                  (s32) data_0215ac20 + 0x80, (M2C_UNK) func_020d77bc) == 0) {
                    ((Unk1 *) data_0215ac20)->unk_04 = 2;
                }
            } else {
                s32 *p;

                p = (s32 *) M2C_FIELD(data_0215ac20, s32 *, 0x80 + temp * 4);
                if (func_02070104(((Unk1 *) data_0215ac20)->unk_10a, p[0], (s32) data_0215ac20 + 0x40, p[1],
                                  (s32) data_0215ac20 + 0xC0, (M2C_UNK) func_020d77bc) == 0) {
                    ((Unk1 *) data_0215ac20)->unk_04 = 2;
                } else {
                    *(u64 *) data_0215ac24 = func_0208109c();
                }
            }
            break;
        case 5:
            if (arg0->unk_08 != 0) {
                break;
            }
            ((Unk1 *) data_0215ac20)->unk_04  = 0;
            ((Unk1 *) data_0215ac20)->unk_110 = 1;
            break;
        case 11:
            switch (((Unk1 *) data_0215ac20)->unk_100) {
                case 1:
                    ((Unk1 *) data_0215ac20)->unk_128 = 1;
                    break;
                case 2:
                    ((Unk1 *) data_0215ac20)->unk_128 = 2;
                    break;
            }
            break;
        case 16:
            ((Unk1 *) data_0215ac20)->unk_04 = 0;
            break;
    }
}
