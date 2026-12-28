/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216342c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Tri3;

extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028ad0(u8 *p, s32 a);
extern u32 func_02023200(u8 *p);
extern void func_020044d8(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

static inline s32 mulr(s32 k, s32 x) {
    s64 v = (s64) k * (s64) x + 0x800;
    return (s32) (u32) (v >> 12);
}

void func_ov003_021614cc(u8 *param_1) {
    s32 local[3];
    u32 uVar1;

    ((Obj *) param_1)->unk_152 = 0x19;
    ((Obj *) param_1)->unk_154 = 1;
    SwapByte(4, (u8 *) (param_1 + 0x97));
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028ad0(param_1, 1);
    *(Tri3 *) local             = *(Tri3 *) (param_1 + 0x2dc);
    uVar1                       = func_02023200(param_1);
    local[1]                    = local[1] + (s32) (u32) ((((s64) (s32) uVar1) * 0x1ccd + 0x800) >> 12);
    *(Tri3 *) (param_1 + 0x490) = *(Tri3 *) local;
    func_020044d8(param_1, 0x4f, 0, local, 1);
    func_020044d8(param_1, 0x49, 0, local, 1);
    func_020044d8(param_1, 0x4a, 0, local, 1);
    func_020044d8(param_1, 0x4b, 0, local, 1);
    func_020044d8(param_1, 0x4c, 0, local, 1);
    func_020044d8(param_1, 0x4d, 0, local, 1);
    func_020044d8(param_1, 0x4e, 0, local, 1);
    func_0201e660(param_1);
    func_020a2c48(0x45);
}
