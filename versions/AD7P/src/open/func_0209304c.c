#include "m2c.h"

#include "globals.h"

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
void func_0209304c(s16 arg0) {
    volatile u16 var;
    Obj *base;
    Unk1 *p;

    base = (Obj *) (arg0 * 0x18 + (s32) data_02159718);
    p    = (Unk1 *) (base->unk_14f4);
    var  = 0;
    func_0206cf80(var, (s32 *) p + 1, 0x85C);
    p->unk_04  = 0xFFFF;
    p->unk_8fe = p->unk_8fe | 1;
}
