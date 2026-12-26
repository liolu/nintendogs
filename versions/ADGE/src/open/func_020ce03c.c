#include "m2c.h"

typedef struct {
    u8 unk_00[0x8fe];
    u16 unk_8fe;
} Unk1;

typedef struct {
    u8 unk_00[0x14f4];
    s32 *unk_14f4;
} Obj;
extern void *data_02159e38;
void func_020ce03c(s32 arg0, s16 arg1) {
    Obj *base;
    Unk1 *p;

    base = (Obj *) (arg1 * 0x18 + (s32) data_02159e38);
    p    = (Unk1 *) (base->unk_14f4);
    func_0206cbdc(arg0, (s32 *) p + 1, 0x85C);
    p->unk_8fe = (u16) (p->unk_8fe | 1);
}
