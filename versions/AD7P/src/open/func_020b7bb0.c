#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x260c];
    u16 unk_260c;
    u16 unk_260e;
} Obj;

void func_0206cf98(s32 arg0, s32 arg1, s32 arg2);

void func_020b7bb0(s32 arg0, u16 *arg1) {
    Obj *base;
    u16 v0;
    u16 v1;

    func_0206cf98(arg0, (s32) data_02159b48, 0x260C);
    base           = (Obj *) ((u32) data_02159b48);
    v0             = *(volatile u16 *) &arg1[0];
    v1             = arg1[1];
    base->unk_260c = v0;
    base->unk_260e = v1;
}
