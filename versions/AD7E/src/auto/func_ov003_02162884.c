/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021647e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_02026c94(u8 *p);
extern void func_020255b8(u8 *p);
extern void func_0202da70(u8 *p, s32 a);
extern s32 func_020281a0(u8 *p);
extern void func_02009478(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_02023600(u8 *p);
extern void func_021189f0(s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02162884(u8 *param_1) {
    s32 blk[3];
    s32 uVar1;

    ((Obj *) param_1)->unk_152 = 0x4e;
    ((Obj *) param_1)->unk_154 = 0x43;
    SwapByte(4, param_1 + 151);
    func_02026c94(param_1);
    func_020255b8(param_1);
    func_0202da70(param_1, ((Unk1 *) &data_0213bf10)->unk_18);
    *(T3 *) blk               = *(T3 *) (param_1 + 0x2dc);
    uVar1                     = func_020281a0(param_1);
    blk[1]                    = blk[1] + ((s32) (((s64) uVar1 * (0x1ccd) + 0x800) >> 12));
    *(T3 *) (param_1 + 0x490) = *(T3 *) blk;
    func_02009478(param_1, 79, 0, blk, 1);
    func_02009478(param_1, 73, 0, blk, 1);
    func_02009478(param_1, 74, 0, blk, 1);
    func_02009478(param_1, 75, 0, blk, 1);
    func_02009478(param_1, 76, 0, blk, 1);
    func_02009478(param_1, 77, 0, blk, 1);
    func_02009478(param_1, 78, 0, blk, 1);
    func_02023600(param_1);
    func_021189f0(69);
}
