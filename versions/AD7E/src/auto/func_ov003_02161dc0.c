/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163d20 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02026c94(u8 *p);
extern void func_020255b8(u8 *p);
extern void func_0202da70(u8 *p, s32 v);
extern u32 func_020281a0(u8 *p);
extern void func_02009478(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_02023600(u8 *p);
extern void func_021189f0(s32 a);

static inline void StoreAndSwap(u8 *base) {
    ((Obj *) base)->unk_152 = 492;
    base[151]               = 4;
}

void func_ov003_02161dc0(u8 *param_1) {
    s32 blk[3];
    u32 uVar1;

    StoreAndSwap(param_1);
    func_02026c94(param_1);
    func_020255b8(param_1);
    func_0202da70(param_1, ((Unk1 *) &data_0213bf10)->unk_34);
    *(V3 *) &blk[0]           = *(V3 *) (param_1 + 0x2dc);
    uVar1                     = func_020281a0(param_1);
    blk[1]                    = blk[1] + ((u32) ((((s64) (s32) uVar1 * (s64) (s32) 0x1ccd) + 0x800) >> 12));
    *(V3 *) (param_1 + 0x490) = *(V3 *) &blk[0];
    func_02009478(param_1, 0x4f, 0, blk, 1);
    func_02009478(param_1, 0x49, 0, blk, 1);
    func_02009478(param_1, 0x4a, 0, blk, 1);
    func_02009478(param_1, 0x4b, 0, blk, 1);
    func_02009478(param_1, 0x4c, 0, blk, 1);
    func_02009478(param_1, 0x4d, 0, blk, 1);
    func_02009478(param_1, 0x4e, 0, blk, 1);
    func_02023600(param_1);
    func_021189f0(0x45);
}
