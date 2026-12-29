/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215cc84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02036f68(u8 *p, s32 v);
extern s32 func_02031a70(u8 *p);
extern void func_02012d04(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_0202cec4(u8 *p);
extern void func_0200ecb4(s32 v);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_021588bc(u8 *param_1) {
    s32 blk[3];
    s32 uVar1;

    ((Obj *) param_1)->unk_152 = 0x1ea;
    SwapByte(4, param_1 + 0xb0);
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02036f68(param_1, 6);
    *(T3 *) blk               = *(T3 *) (param_1 + 0x2f4);
    uVar1                     = func_02031a70(param_1);
    blk[1]                    = blk[1] + ((s32) (((s64) uVar1 * (s64) 0x1ccd + 0x800) >> 12));
    *(T3 *) (param_1 + 0x3a8) = *(T3 *) blk;
    func_02012d04(param_1, 0x4f, 0, blk, 1);
    func_02012d04(param_1, 0x49, 0, blk, 1);
    func_02012d04(param_1, 0x4a, 0, blk, 1);
    func_02012d04(param_1, 0x4b, 0, blk, 1);
    func_02012d04(param_1, 0x4c, 0, blk, 1);
    func_02012d04(param_1, 0x4d, 0, blk, 1);
    func_02012d04(param_1, 0x4e, 0, blk, 1);
    func_0202cec4(param_1);
    func_0200ecb4(0x45);
}
