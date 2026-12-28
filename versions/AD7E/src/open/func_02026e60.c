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
extern void *data_0215b87c;
extern u8 *data_0214fb88;
s32 func_01ffdb08(s32);
void *func_02003928(s32 arg0, s32 arg1);
void func_021018cc(s32 arg0);
void func_021010e0(void *arg0);
void func_021017a0(void);
void func_0210213c(void);
s64 func_02081488();
void func_02081518();
s32 func_020ba234();
void func_020ba250();
void func_020b9dac();
M2C_UNK func_020240dc(M2C_UNK arg0, M2C_UNK arg1);
s32 func_02026e60(Obj *arg0) {
    u16 v;

    v = *(u16 *) data_0215b87c;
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
    return (((Unk1 *) data_0214fb88)->unk_04 == 2) ? 1 : 0;
}
