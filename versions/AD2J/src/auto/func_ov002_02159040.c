/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215d40c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Tri3;

extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02036f68(u8 *p, s32 a);
extern u32 func_02031a70(u8 *p);
extern void func_02012d04(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_0202cec4(u8 *p);
extern void func_0200ecb4(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

static inline s32 mulr(s32 k, s32 x) {
    s64 v = (s64) k * (s64) x + 0x800;
    return (s32) (u32) (v >> 12);
}

void func_ov002_02159040(u8 *param_1) {
    s32 local[3];
    u32 uVar1;

    ((Obj *) param_1)->unk_150 = 0x19;
    ((Obj *) param_1)->unk_152 = 1;
    SwapByte(4, (u8 *) (param_1 + 0xb0));
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02036f68(param_1, 1);
    *(Tri3 *) local             = *(Tri3 *) (param_1 + 0x2f4);
    uVar1                       = func_02031a70(param_1);
    local[1]                    = local[1] + (s32) (u32) ((((s64) (s32) uVar1) * 0x1ccd + 0x800) >> 12);
    *(Tri3 *) (param_1 + 0x3a8) = *(Tri3 *) local;
    func_02012d04(param_1, 0x4f, 0, local, 1);
    func_02012d04(param_1, 0x49, 0, local, 1);
    func_02012d04(param_1, 0x4a, 0, local, 1);
    func_02012d04(param_1, 0x4b, 0, local, 1);
    func_02012d04(param_1, 0x4c, 0, local, 1);
    func_02012d04(param_1, 0x4d, 0, local, 1);
    func_02012d04(param_1, 0x4e, 0, local, 1);
    func_0202cec4(param_1);
    func_0200ecb4(0x45);
}
