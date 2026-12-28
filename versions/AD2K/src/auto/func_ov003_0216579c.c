/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021676fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

typedef struct {
    s32 a, b, c;
} T3;

void func_02021cf4(u8 *p);
void func_02020618(u8 *p);
void func_02028ad0(u8 *p, u32 a);
u32 func_02023200(u8 *p);
void func_020044d8(u8 *p, u32 a, u32 b, s32 *c, u32 d);
void func_0201e660(u8 *p);
void func_020a2c48(u32 a);

void func_ov003_0216579c(u8 *param_1) {
    T3 loc;
    s64 t;
    s32 uVar1;

    ((Obj *) param_1)->unk_152 = 0x1ea;
    param_1[151]               = 4;
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_02028ad0(param_1, *(u32 *) (0x1c + data_0213da48));
    loc                       = *(T3 *) (0x2dc + param_1);
    uVar1                     = func_02023200(param_1);
    t                         = (s64) (s32) uVar1 * (s64) 0x1ccd + 0x800;
    loc.b                     = loc.b + (s32) ((u64) t >> 12);
    *(T3 *) (0x490 + param_1) = loc;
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
