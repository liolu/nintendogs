/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02160da0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} V3;

extern void func_02030544(u8 *p);
extern void func_0202f3a4(u8 *p);
extern void func_02036f68(u8 *p, s32 v);
extern u32 func_02031a70(u8 *p);
extern void func_02012d04(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_0202cec4(u8 *p);
extern void func_0200ecb4(s32 a);

static inline void StoreAndSwap(u8 *base) {
    ((Obj *) base)->unk_152 = 0x1e8;
    base[0xb0]              = 4;
}

void func_ov002_0215dc70(u8 *param_1) {
    s32 blk[3];
    u32 uVar1;

    StoreAndSwap(param_1);
    func_02030544(param_1);
    func_0202f3a4(param_1);
    func_02036f68(param_1, ((Unk1 *) &data_02137930)->unk_34);
    *(V3 *) &blk[0]           = *(V3 *) (param_1 + 0x2f4);
    uVar1                     = func_02031a70(param_1);
    blk[1]                    = blk[1] + ((u32) ((((s64) (s32) uVar1 * (s64) (s32) 0x1ccd) + 0x800) >> 12));
    *(V3 *) (param_1 + 0x3a8) = *(V3 *) &blk[0];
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
