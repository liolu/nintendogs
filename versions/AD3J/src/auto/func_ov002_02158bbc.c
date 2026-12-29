/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215cf84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_97;
    u8 unk_98[0x9e];
    u16 unk_152;
    u16 unk_154;
} Obj;

typedef struct {
    s32 a, b, c;
} T3;

void func_0202fe14(u8 *p);
void func_0202eec4(u8 *p);
void func_02036f68(u8 *p, u32 a);
u32 func_02031a70(u8 *p);
void func_02012d04(u8 *p, u32 a, u32 b, s32 *c, u32 d);
void func_0202cec4(u8 *p);
void func_0200ecb4(u32 a);

void func_ov002_02158bbc(Obj *param_1) {
    T3 loc;
    u32 uVar1;
    s64 t;

    param_1->unk_152 = 0x4f;
    param_1->unk_154 = 0x43;
    param_1->unk_97  = 4;
    func_0202fe14((u8 *) param_1);
    func_0202eec4((u8 *) param_1);
    func_02036f68((u8 *) param_1, 4);
    loc                              = *(T3 *) ((u8 *) param_1 + 0x2f4);
    uVar1                            = func_02031a70((u8 *) param_1);
    t                                = (s64) (s32) uVar1 * (s64) 0x1ccd + 0x800;
    loc.b                            = loc.b + (s32) ((u64) t >> 12);
    *(T3 *) ((u8 *) param_1 + 0x3a8) = loc;
    func_02012d04((u8 *) param_1, 0x4f, 0, (s32 *) &loc, 1);
    func_02012d04((u8 *) param_1, 0x49, 0, (s32 *) &loc, 1);
    func_02012d04((u8 *) param_1, 0x4a, 0, (s32 *) &loc, 1);
    func_02012d04((u8 *) param_1, 0x4b, 0, (s32 *) &loc, 1);
    func_02012d04((u8 *) param_1, 0x4c, 0, (s32 *) &loc, 1);
    func_02012d04((u8 *) param_1, 0x4d, 0, (s32 *) &loc, 1);
    func_02012d04((u8 *) param_1, 0x4e, 0, (s32 *) &loc, 1);
    func_0202cec4((u8 *) param_1);
    func_0200ecb4(0x45);
}
