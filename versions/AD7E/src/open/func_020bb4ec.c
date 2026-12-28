#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
} Obj;
extern void func_0206cf98();
void func_020bb4ec(s32 arg0, s16 arg1, s32 arg2) {
    Obj *p = (Obj *) (data_0215b838 + 0x155C + arg1 * 0x18);
    s32 v  = p->unk_10 + p->unk_04 * (u16) arg2;

    func_0206cf98(v + 0x140, arg0, 0x40);
}
