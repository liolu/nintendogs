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
extern void *data_0215a04c;
extern u8 *data_0214da84;
s32 func_01ffdb08(s32);
void *func_020038a8(s32 arg0, s32 arg1);
void func_020fdc5c(s32 arg0);
void func_020fd470(void *arg0);
void func_020fdb30(void);
void func_020fe4cc(void);
s64 func_02080d64();
void func_02080df4();
s32 func_020ce5fc();
void func_020ce618();
void func_020ce1a0();
M2C_UNK func_0202405c(M2C_UNK arg0, M2C_UNK arg1);
s32 func_02026de0(Obj *arg0) {
    u16 v;

    v = *(u16 *) data_0215a04c;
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
    return (((Unk1 *) data_0214da84)->unk_04 == 2) ? 1 : 0;
}
