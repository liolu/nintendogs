/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02188900 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11c];
    s16 unk_11c;
    s16 unk_11e;
} Obj;

static inline void SwapB(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
}

extern void func_0201fe10(u8 *p, s32 a, s32 b, s32 c);
extern s32 func_02023200(u8 *p);
extern s32 func_020ac0fc(u8 *g, u8 *p, s32 v);
extern s32 func_02028eac(u8 *p);
extern void func_ov003_0218eb0c(u8 *p, s32 a);
extern void func_0202aa84(u8 *p);
extern void func_0202a998(u8 *p);
extern void func_0202a8a8(u8 *p);
extern void func_0202a7bc(u8 *p);
extern void func_0202a6cc(u8 *p);
extern s32 func_0203074c(u8 *p);
extern void func_020399d8(u8 *p, s32 a);

void func_ov003_021869a0(u8 *param_1, s32 param_2, s16 param_3, s32 param_4, s16 param_5, s32 param_6) {
    s32 r;
    s32 a1;
    s32 a2;

    func_0201fe10(param_1, param_4, param_5, param_6);
    a1 = func_02023200(param_1);
    a2 = func_02023200(param_1);
    r  = func_020ac0fc(((u8 *) data_02151e80), param_1 + 888,
                       ((s32) (((s64) (((s32) (((s64) a2 * (s64) a1 + 0x800) >> 12))) * (s64) 4100 + 0x800) >> 12)));
    if (r != 0) {
        goto Z0;
    }
    a1 = func_02023200(param_1);
    a2 = func_02023200(param_1);
    r  = func_020ac0fc(((u8 *) data_02151e80), param_1 + 900,
                       ((s32) (((s64) (((s32) (((s64) a2 * (s64) a1 + 0x800) >> 12))) * (s64) 5330 + 0x800) >> 12)));
    if (r != 0) {
        goto Z0;
    }
    a1 = func_02023200(param_1);
    a2 = func_02023200(param_1);
    r  = func_020ac0fc(((u8 *) data_02151e80), param_1 + 840,
                       ((s32) (((s64) (((s32) (((s64) a2 * (s64) a1 + 0x800) >> 12))) * (s64) 5330 + 0x800) >> 12)));
    if (r == 0) {
        goto F1;
    }
Z0:
    ((Obj *) param_1)->unk_11c = 0;
    ((Obj *) param_1)->unk_11e = 1;
    goto flag;
F1:
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
flag:
    if ((u16) ((Obj *) param_1)->unk_11c == 0) {
        SwapB(1, (u8 *) (param_1 + 185));
    } else {
        SwapB(0, (u8 *) (param_1 + 185));
    }
    a1 = func_02028eac(param_1);
    func_ov003_0218eb0c(param_1, a1);
    switch (param_2) {
        case 1:
            func_0202aa84(param_1);
            break;
        case 2:
            func_0202a998(param_1);
            break;
        case 3:
            func_0202a8a8(param_1);
            break;
        case 4:
            func_0202a7bc(param_1);
            break;
        case 5:
            func_0202a6cc(param_1);
            break;
        default:
            break;
    }
    if (func_0203074c(param_1) != 0) {
        func_020399d8(param_1, param_3);
    }
}
