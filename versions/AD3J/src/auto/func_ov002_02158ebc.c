/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215d288 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_0202fe14(int a);
extern void func_0202eec4(int a);
extern void func_02036f68(int a, int b);
extern u32 func_02031a70(int a);
extern void func_02012d04(int a, int b, int c, s32 *d, int e);
extern void func_0202cec4(int a);
extern void func_0200ecb4(int a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_ov002_02158ebc(int param_1) {
    s32 blk[4];
    u32 uVar1;

    ((Obj *) param_1)->unk_150 = 0x1b;
    ((Obj *) param_1)->unk_152 = 1;
    SwapByte(4, (u8 *) (0xb0 + param_1));
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02036f68(param_1, 2);
    *(T3 *) &blk[0] = *(T3 *) (param_1 + 0x2f4);
    uVar1           = func_02031a70(param_1);
    blk[1] += (s32) ((((s64) (int) uVar1) * 0x1ccd + 0x800) >> 12);
    *(T3 *) ((u32) param_1 + 0x3a8) = *(T3 *) &blk[0];
    func_02012d04(param_1, 0x4f, 0, &blk[0], 1);
    func_02012d04(param_1, 0x49, 0, &blk[0], 1);
    func_02012d04(param_1, 0x4a, 0, &blk[0], 1);
    func_02012d04(param_1, 0x4b, 0, &blk[0], 1);
    func_02012d04(param_1, 0x4c, 0, &blk[0], 1);
    func_02012d04(param_1, 0x4d, 0, &blk[0], 1);
    func_02012d04(param_1, 0x4e, 0, &blk[0], 1);
    func_0202cec4(param_1);
    func_0200ecb4(0x45);
}
