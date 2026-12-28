/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021644d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

typedef struct {
    u32 w[3];
} T12;

extern void func_02026c94(u8 *p);
extern void func_020255b8(u8 *p);
extern void func_0202da70(u8 *p, u32 v);
extern u32 func_020281a0(u8 *p);
extern void func_02009478(u8 *p, u32 a, u32 b, s32 *c, u32 d);
extern void func_02023600(u8 *p);
extern void func_021189f0(u32 a);

static inline u32 SwapOld(u32 v, u8 *p) {
    u32 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_ov003_02162574(u8 *param_1) {
    s32 blk[3];
    ((Obj *) param_1)->unk_152 = 0x1eb;
    SwapOld(4, (u8 *) (param_1 + 0x97));
    func_02026c94(param_1);
    func_020255b8(param_1);
    func_0202da70(param_1, ((Unk1 *) data_0213bf10)->unk_20);
    *(T12 *) blk               = *(T12 *) (param_1 + 0x2dc);
    blk[1]                     = blk[1] + (s32) ((((s64) (s32) func_020281a0(param_1) * 0x1ccd) + 0x800) >> 12);
    *(T12 *) (param_1 + 0x490) = *(T12 *) blk;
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
