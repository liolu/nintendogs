#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9e8];
    u16 *unk_9e8;
} Obj;
s64 func_02081488();
void func_02081518();
s32 func_0209368c();
void func_020936a8();
void func_02093218();
M2C_UNK func_020240dc(M2C_UNK arg0, M2C_UNK arg1);
s32 func_01ffdb08(s32);
void *func_02003928(s32 arg0, s32 arg1);
void func_020ec244(s32 arg0);
void func_020eba58(void *arg0);
void func_020ec118(void);
void func_020ecab4(void);
s32 func_0202083c(Obj *arg0) {
    u16 *p;
    s8 v;

    p = arg0->unk_9e8;
    v = data_0213cc6d[*p * 100];
    switch (v) {
        case 0:
            return 3;
        case 1:
            return 1;
        case 2:
        case 3:
            return 2;
    }
    return 1;
}
