#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
} Obj;
extern void *data_02159e70;
M2C_UNK func_02116cb4(M2C_UNK);
M2C_UNK func_02116da0(M2C_UNK);
void func_02116f14(M2C_UNK);
s32 func_020a3c68(s32 arg0, s32 arg1) {
    Obj *p   = (Obj *) ((s8 *) data_02159e70 + 0xC4);
    s32 res = 0;

    if (arg0 == 0x30002) {
        if (arg1 == 0) {
            res = (s32) ((s8 *) p + 0xEC) + p->unk_0c * 16;
        } else {
            res = (s32) ((s8 *) p + 0x11C) + p->unk_10 * 16;
        }
    }
    return res;
}
