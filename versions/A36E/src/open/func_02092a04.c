#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8fe];
    u16 unk_8fe;
} Unk1;

typedef struct {
    u8 unk_00[0x144c];
    s32 *unk_144c;
} Obj;
extern void func_0206c230(s32, void *, s32);
void func_02092a04(s32 arg0, s16 arg1) {
    Obj *base;
    Unk1 *p;

    base = (Obj *) (arg1 * 0x18 + (s32) data_021534c8);
    p    = (Unk1 *) (base->unk_144c);
    func_0206c230(arg0, (s32 *) p + 1, 0x85C);
    p->unk_8fe = (u16) (p->unk_8fe | 1);
}
