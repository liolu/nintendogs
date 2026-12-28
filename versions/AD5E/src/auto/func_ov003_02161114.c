/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163074 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

typedef struct {
    s32 a, b, c;
} T3;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_02026c14(u8 *p);
void func_02025a74(u8 *p);
void func_0202d6e0(u8 *p, u32 a);
u32 func_02028120(u8 *p);
void func_020093f8(u8 *p, u32 a, u32 b, s32 *c, u32 d);
void func_02023580(u8 *p);
void func_0208ff8c(u32 a);

void func_ov003_02161114(u8 *param_1) {
    T3 loc;
    u32 uVar1;

    ((Obj *) param_1)->unk_152 = 0x28;
    ((Obj *) param_1)->unk_154 = 0x44;
    SwapByte(4, (u8 *) (param_1 + 0x97));
    func_02026c14(param_1);
    func_02025a74(param_1);
    func_0202d6e0(param_1, ((Unk1 *) data_02139df0)->unk_08);
    loc                       = *(T3 *) (param_1 + 0x2dc);
    uVar1                     = func_02028120(param_1);
    loc.b                     = loc.b + (s32) (u32) ((((s64) (s32) uVar1) * 0x1ccd + 0x800) >> 12);
    *(T3 *) (param_1 + 0x490) = loc;
    func_020093f8(param_1, 0x4f, 0, (s32 *) &loc, 1);
    func_020093f8(param_1, 0x49, 0, (s32 *) &loc, 1);
    func_020093f8(param_1, 0x4a, 0, (s32 *) &loc, 1);
    func_020093f8(param_1, 0x4b, 0, (s32 *) &loc, 1);
    func_020093f8(param_1, 0x4c, 0, (s32 *) &loc, 1);
    func_020093f8(param_1, 0x4d, 0, (s32 *) &loc, 1);
    func_020093f8(param_1, 0x4e, 0, (s32 *) &loc, 1);
    func_02023580(param_1);
    func_0208ff8c(0x45);
}
