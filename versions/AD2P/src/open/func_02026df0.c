#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0xaa];
    u8 unk_aa;
    u8 unk_ab[0x93];
    s16 unk_13e;
} Obj;
extern void *data_02159290;
extern u8 *data_0214f384;
s32 func_01ffdb08(s32);
void *func_020038b8(s32 arg0, s32 arg1);
void func_020ebfb4(s32 arg0);
void func_020eb7c8(void *arg0);
void func_020ebe88(void);
void func_020ec824(void);
s64 func_02081268();
void func_020812f8();
s32 func_020934d8();
void func_020934f4();
void func_0209307c();
M2C_UNK func_0202406c(M2C_UNK arg0, M2C_UNK arg1);
s32 func_02026df0(Obj *arg0) {
    u16 v;

    v = *(u16 *) data_02159290;
    if (v == 1) {
        return 0;
    }
    if (v == 4) {
        return 0;
    }
    if (v == 2) {
        return 0;
    }
    if (arg0->unk_aa == 0) {
        return 1;
    }
    if (arg0->unk_13e != 0xA) {
        return 1;
    }
    return (((Unk1 *) data_0214f384)->unk_04 == 2) ? 1 : 0;
}
