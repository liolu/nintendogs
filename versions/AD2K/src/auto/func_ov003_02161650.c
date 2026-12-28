/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021635b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

typedef struct {
    u32 w[3];
} T3;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_020215c4(u8 *p);
void func_02020674(u8 *p);
void func_02028ad0(u8 *p, s32 a);
s32 func_02023200(u8 *p);
void func_020044d8(u8 *p, s32 a, s32 b, s32 *c, s32 d);
void func_0201e660(u8 *p);
void func_020a2c48(s32 a);

void func_ov003_02161650(u8 *param_1) {
    s32 blk[3];
    s32 uVar1;

    ((Obj *) param_1)->unk_152 = 0;
    ((Obj *) param_1)->unk_154 = 67;
    SwapByte(4, param_1 + 151);
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028ad0(param_1, 0);
    *(T3 *) blk               = *(T3 *) (param_1 + 0x2dc);
    uVar1                     = func_02023200(param_1);
    blk[1]                    = blk[1] + ((s32) (((s64) uVar1 * (0x1ccd) + 0x800) >> 12));
    *(T3 *) (param_1 + 0x490) = *(T3 *) blk;
    func_020044d8(param_1, 79, 0, blk, 1);
    func_020044d8(param_1, 73, 0, blk, 1);
    func_020044d8(param_1, 74, 0, blk, 1);
    func_020044d8(param_1, 75, 0, blk, 1);
    func_020044d8(param_1, 76, 0, blk, 1);
    func_020044d8(param_1, 77, 0, blk, 1);
    func_020044d8(param_1, 78, 0, blk, 1);
    func_0201e660(param_1);
    func_020a2c48(0x45);
}
