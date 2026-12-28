#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1dd8];
    s32 unk_1dd4;
} Obj;
s32 func_01ffd77c(s16 a);

typedef struct {
    u8 unk_00[0xC4];
    s16 f[1];
} Ctx;

typedef struct {
    u8 unk_00[0x68];
    s16 f[1];
} At68;

s32 func_0201f1e4(s32 a, s16 b);
void func_021020ac(s32 a, void *b);
void func_02101f44(s32 a, s32 b, void *c, void *d, s32 e);
#pragma opt_propagation off
#pragma schedule off
void func_02127b24(s32 arg0, s32 arg1) {
    Obj *p = (Obj *) ((s8 *) data_0215ec98);
    s8 *q  = (s8 *) p + 0xC4;
    s32 r;

    r = func_0201f1e4(func_01ffd77c((s16) p->unk_1dd4), *(s16 *) (q + arg1 * 2 + 0x68));
    func_021020ac(0, (void *) (arg0 + 0x16));
    func_02101f44(0, M2C_FIELD((s8 *) data_0215ec98, s32 *, 0x2330), (void *) (arg0 + 0x16), (void *) (arg0 + 1), r + 0x12);
}
#pragma schedule on
