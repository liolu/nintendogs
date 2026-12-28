/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166dc0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);
extern void func_02028ad0(u8 *p, s32 v);
extern u32 func_02023200(u8 *p);
extern void func_020044d8(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(s32 a);

static inline void StoreAndSwap(u8 *base) {
    ((Obj *) base)->unk_152 = 492;
    base[151]               = 4;
}

void func_ov003_02164e60(u8 *param_1) {
    s32 blk[3];
    u32 uVar1;

    StoreAndSwap(param_1);
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_02028ad0(param_1, ((Unk1 *) &data_0213da48)->unk_34);
    *(V3 *) &blk[0]           = *(V3 *) (param_1 + 0x2dc);
    uVar1                     = func_02023200(param_1);
    blk[1]                    = blk[1] + ((u32) ((((s64) (s32) uVar1 * (s64) (s32) 0x1ccd) + 0x800) >> 12));
    *(V3 *) (param_1 + 0x490) = *(V3 *) &blk[0];
    func_020044d8(param_1, 0x4f, 0, blk, 1);
    func_020044d8(param_1, 0x49, 0, blk, 1);
    func_020044d8(param_1, 0x4a, 0, blk, 1);
    func_020044d8(param_1, 0x4b, 0, blk, 1);
    func_020044d8(param_1, 0x4c, 0, blk, 1);
    func_020044d8(param_1, 0x4d, 0, blk, 1);
    func_020044d8(param_1, 0x4e, 0, blk, 1);
    func_0201e660(param_1);
    func_020a2c48(0x45);
}
