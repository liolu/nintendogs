/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215f688 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x18];
    s32 unk_18;
} Unk1;

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_02030544(u8 *p);
extern void func_0202ee68(u8 *p);
extern void func_02036f68(u8 *p, s32 a);
extern s32 func_02031a70(u8 *p);
extern void func_02012d04(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_0202cec4(u8 *p);
extern void func_0200ecb4(s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_0215d4b4(u8 *param_1) {
    s32 blk[3];
    s32 uVar1;

    ((Obj *) param_1)->unk_150 = 0x4e;
    ((Obj *) param_1)->unk_152 = 0x43;
    SwapByte(4, param_1 + 0xb0);
    func_02030544(param_1);
    func_0202ee68(param_1);
    func_02036f68(param_1, ((Unk1 *) &data_02137930)->unk_18);
    *(T3 *) blk               = *(T3 *) (param_1 + 0x2f4);
    uVar1                     = func_02031a70(param_1);
    blk[1]                    = blk[1] + ((s32) (((s64) uVar1 * (0x1ccd) + 0x800) >> 12));
    *(T3 *) (param_1 + 0x3a8) = *(T3 *) blk;
    func_02012d04(param_1, 79, 0, blk, 1);
    func_02012d04(param_1, 73, 0, blk, 1);
    func_02012d04(param_1, 74, 0, blk, 1);
    func_02012d04(param_1, 75, 0, blk, 1);
    func_02012d04(param_1, 76, 0, blk, 1);
    func_02012d04(param_1, 77, 0, blk, 1);
    func_02012d04(param_1, 78, 0, blk, 1);
    func_0202cec4(param_1);
    func_0200ecb4(69);
}
