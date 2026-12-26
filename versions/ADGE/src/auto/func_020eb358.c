/* compiler: 1.2/base */
/* func_021120d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u8 unk_04[0x4];
    u8 *unk_08;
} Obj;

extern u8 *data_02159e70;

void func_020eb358(s32 param_1, s32 param_2, s16 *param_3, s16 *param_4) {
    u8 *ent;
    u8 *g;
    u8 *obj;
    u8 *it;
    s16 A;
    s16 B;
    s16 rx;
    s16 ry;

    g   = data_02159e70;
    ent = g + 0x283c + (param_1 << 11);
    ent += param_2 << 4;
    it       = g + 0x1dec;
    it       = it + param_1 * 660;
    obj      = ((Obj *) it)->unk_08;
    it       = obj + 8;
    A        = (*(s16 *) (it + (param_2 << 3)) << 20) >> 20;
    it       = obj + 8 + (param_2 << 3);
    B        = (((Obj *) it)->unk_02 << 20) >> 20;
    ry       = ((Unk1 *) ent)->unk_0c + (((Unk1 *) ent)->unk_08 + B);
    rx       = ((Unk1 *) ent)->unk_0a + (((Unk1 *) ent)->unk_06 + A);
    *param_3 = rx;
    *param_4 = ry;
}
