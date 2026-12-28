/* compiler: 1.2/base */
/* func_ov006_02163288 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    u32 unk_4c;
    u32 unk_50;
    u32 unk_54;
    u8 unk_58[0x4];
    u8 *unk_5c;
} Obj;

typedef struct {
    u32 w[12];
} Q48;

extern u8 *func_0200c488(u32 n, u8 *p);

u32 *func_ov006_02161328(u8 *param_1) {
    Unk1 *r12;
    Obj *d;
    u8 *src;
    u32 v2, v3, v1;

    r12                        = (Unk1 *) func_0200c488(4, param_1);
    d                          = (Obj *) (*(u8 **) (*(u8 **) (data_ov006_02164260 + (u32) param_1 * 4 + 0xe0) + 0x2c));
    src                        = d->unk_5c;
    *(Q48 *) ((u8 *) d + 0x28) = *(Q48 *) (src + 0x3c);
    v3                         = r12->unk_10;
    v2                         = r12->unk_0c + 0x3000;
    v1                         = r12->unk_08;
    d->unk_4c                  = v1;
    d->unk_50                  = v2;
    d->unk_54                  = v3;
    return (u32 *) ((u8 *) d + 0x28);
}
