#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x8f8];
    u16 unk_8fe;
} Unk1;

typedef struct {
    u8 unk_00[0x14f4];
    s32 *unk_14f4;
} Obj;
extern s8 *data_02159e38;
void func_020cdfd4(s16 arg0) {
    volatile u16 var;
    Obj *base;
    Unk1 *p;

    base = (Obj *) (arg0 * 0x18 + (s32) data_02159e38);
    p    = (Unk1 *) (base->unk_14f4);
    var  = 0;
    func_0206cbc4(var, (s32 *) p + 1, 0x85C);
    p->unk_04     = 0xFFFF;
    p->unk_8fe = p->unk_8fe | 1;
}
