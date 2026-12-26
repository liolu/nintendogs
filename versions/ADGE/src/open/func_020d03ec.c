#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x8f8];
    u16 unk_8fe;
} Unk1;

typedef struct {
    u8 unk_00[0x144c];
    s32 *unk_144c;
} Obj;
extern s8 *data_02159e38;
void func_020d03ec(s16 arg0) {
    volatile u16 var;
    Obj *base;
    Unk1 *p;

    base = (Obj *) (arg0 * 0x18 + (s32) data_02159e38);
    p    = (Unk1 *) (base->unk_144c);
    var  = 0;
    func_0206cbc4(var, (s32 *) p + 1, 0x85C);
    p->unk_04     = 0xFFFF;
    p->unk_8fe = p->unk_8fe | 1;
}
