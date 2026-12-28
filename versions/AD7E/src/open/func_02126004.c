#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1dd8];
    s32 unk_1dd4;
} Obj;
s32 func_01ffdb08(s16 a);

typedef struct {
    u8 unk_00[0xC4];
    s16 f[1];
} Ctx;

typedef struct {
    u8 unk_00[0x68];
    s16 f[1];
} At68;

s32 func_02024184(s32 a, s16 b);
void func_020ddd2c(s32 a, void *b);
void func_020ddbc4(s32 a, s32 b, void *c, void *d, s32 e);
#pragma opt_propagation off
#pragma schedule off
void func_02126004(s32 arg0, s32 arg1) {
    Obj *p = (Obj *) ((s8 *) data_0215b8b4);
    s8 *q  = (s8 *) p + 0xC4;
    s32 r;

    r = func_02024184(func_01ffdb08((s16) p->unk_1dd4), *(s16 *) (q + arg1 * 2 + 0x68));
    func_020ddd2c(0, (void *) (arg0 + 0x16));
    func_020ddbc4(0, M2C_FIELD((s8 *) data_0215b8b4, s32 *, 0x2330), (void *) (arg0 + 0x16), (void *) (arg0 + 1), r + 0x12);
}
#pragma schedule on
