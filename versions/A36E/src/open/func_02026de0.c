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
extern void *data_021538c0;
extern u8 *data_0214b904;
s32 func_01ffdb08(s32);
void *func_020038a8(s32 arg0, s32 arg1);
void func_020c9894(s32 arg0);
void func_020c90a8(void *arg0);
void func_020c9768(void);
void func_020ca104(void);
s64 func_02080634();
void func_020806c4();
s32 func_02090c54();
void func_02090c70();
void func_02090810();
M2C_UNK func_0202405c(M2C_UNK arg0, M2C_UNK arg1);
s32 func_02026de0(Obj *arg0) {
    u16 v;

    v = *(u16 *) data_021538c0;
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
    return (((Unk1 *) data_0214b904)->unk_04 == 2) ? 1 : 0;
}
