/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02161f60 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} V3;

extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d6e0(u8 *p, s32 v);
extern u32 func_02028120(u8 *p);
extern void func_020093f8(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(s32 a);

static inline void StoreAndSwap(u8 *base) {
    ((Obj *) base)->unk_152 = 492;
    base[151]               = 4;
}

void func_ov003_02160020(u8 *param_1) {
    s32 blk[3];
    u32 uVar1;

    StoreAndSwap(param_1);
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d6e0(param_1, ((Unk1 *) &data_02139df0)->unk_34);
    *(V3 *) &blk[0]           = *(V3 *) (param_1 + 0x2dc);
    uVar1                     = func_02028120(param_1);
    blk[1]                    = blk[1] + ((u32) ((((s64) (s32) uVar1 * (s64) (s32) 0x1ccd) + 0x800) >> 12));
    *(V3 *) (param_1 + 0x490) = *(V3 *) &blk[0];
    func_020093f8(param_1, 0x4f, 0, blk, 1);
    func_020093f8(param_1, 0x49, 0, blk, 1);
    func_020093f8(param_1, 0x4a, 0, blk, 1);
    func_020093f8(param_1, 0x4b, 0, blk, 1);
    func_020093f8(param_1, 0x4c, 0, blk, 1);
    func_020093f8(param_1, 0x4d, 0, blk, 1);
    func_020093f8(param_1, 0x4e, 0, blk, 1);
    func_02023580(param_1);
    func_0208ff8c(0x45);
}
