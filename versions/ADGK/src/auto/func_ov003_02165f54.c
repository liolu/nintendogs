/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167eb4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

void func_02021cf4(u8 *p);
void func_02020b54(u8 *p);
void func_02028ad0(u8 *p, u32 a);
u32 func_02023200(u8 *p);
void func_020044d8(u8 *p, u32 a, u32 b, s32 *c, u32 d);
void func_0201e660(u8 *p);
void func_020a2c48(u32 a);

void func_ov003_02165f54(u8 *param_1) {
    T3 loc;
    u32 uVar1;

    ((Obj *) param_1)->unk_152 = 0x28;
    ((Obj *) param_1)->unk_154 = 0x44;
    SwapByte(4, (u8 *) (param_1 + 0x97));
    func_02021cf4(param_1);
    func_02020b54(param_1);
    func_02028ad0(param_1, ((Unk1 *) data_0213da48)->unk_08);
    loc                       = *(T3 *) (param_1 + 0x2dc);
    uVar1                     = func_02023200(param_1);
    loc.b                     = loc.b + (s32) (u32) ((((s64) (s32) uVar1) * 0x1ccd + 0x800) >> 12);
    *(T3 *) (param_1 + 0x490) = loc;
    func_020044d8(param_1, 0x4f, 0, (s32 *) &loc, 1);
    func_020044d8(param_1, 0x49, 0, (s32 *) &loc, 1);
    func_020044d8(param_1, 0x4a, 0, (s32 *) &loc, 1);
    func_020044d8(param_1, 0x4b, 0, (s32 *) &loc, 1);
    func_020044d8(param_1, 0x4c, 0, (s32 *) &loc, 1);
    func_020044d8(param_1, 0x4d, 0, (s32 *) &loc, 1);
    func_020044d8(param_1, 0x4e, 0, (s32 *) &loc, 1);
    func_0201e660(param_1);
    func_020a2c48(0x45);
}
