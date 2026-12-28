/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0204bdc0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x98];
    s8 unk_98;
    u8 unk_99[0x63];
    u16 unk_fc;
    u8 unk_fe[0x54];
    s16 unk_152;
    u8 unk_154[0x38];
    s32 unk_18c;
    u8 unk_190[0x4];
    s32 unk_194;
    u8 unk_198[0xc];
    s32 unk_1a4;
    u8 unk_1a8[0x4];
    s32 unk_1ac;
    u8 unk_1b0[0xbc];
    s32 unk_26c;
    s32 unk_270;
    s32 unk_274;
    u8 unk_278[0x28];
    s32 unk_2a0;
    s32 unk_2a4;
    s32 unk_2a8;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern s32 func_020365e8(u8 *p);
extern s32 func_020357e0(u8 *p, s32 a);
extern void func_0203e93c(u8 *p, s32 a, s32 b);
extern void func_02026890(u8 *p);
extern void func_02025c20(u8 *p);
extern void func_0203949c(u8 *p);
extern void func_020374c0(u8 *p, s32 a);
extern void func_02038260(u8 *p);
extern s32 func_0204bef8(u8 *p, s32 a, s32 b);
extern void func_02036368(u8 *p);
extern void func_0202fd30(u8 *p);

void func_0204baa0(u8 *param_1) {
    s32 iVar1;

    iVar1 = func_020365e8(param_1);
    if (((Obj *) param_1)->unk_152 == 0x17) {
        goto blockA;
    }
    if (((Obj *) param_1)->unk_152 != 0x1e3) {
        goto after;
    }
    if (func_020357e0(param_1, 0x1e) == 0) {
        goto after;
    }
    func_0203e93c(param_1, 0, 0x17);
    param_1[147] = 5;
    param_1[152] = 7;
    func_02026890(param_1);
    func_02025c20(param_1);
    goto after;
blockA:
    *(T3 *) (param_1 + 0x3b4) = *(T3 *) (param_1 + 0x360);
    if (((Obj *) param_1)->unk_98 == 7) {
        ((Obj *) param_1)->unk_26c =
            ((Obj *) param_1)->unk_2a0 + (((Obj *) param_1)->unk_18c - (((Obj *) param_1)->unk_1a4 << 1));
        ((Obj *) param_1)->unk_270 = ((Obj *) param_1)->unk_2a4;
        ((Obj *) param_1)->unk_274 =
            ((Obj *) param_1)->unk_2a8 + (((Obj *) param_1)->unk_194 - (((Obj *) param_1)->unk_1ac << 1));
    } else {
        ((Obj *) param_1)->unk_26c =
            ((Obj *) param_1)->unk_2a0 - (((Obj *) param_1)->unk_18c + (((Obj *) param_1)->unk_1a4 << 1));
        ((Obj *) param_1)->unk_270 = ((Obj *) param_1)->unk_2a4;
        ((Obj *) param_1)->unk_274 =
            ((Obj *) param_1)->unk_2a8 - (((Obj *) param_1)->unk_194 + (((Obj *) param_1)->unk_1ac << 1));
    }
    func_0203949c(param_1);
    func_020374c0(param_1, 0x300);
    func_02038260(param_1);
after:
    iVar1 = func_0204bef8(param_1, iVar1, 0);
    if (iVar1 == 0) {
        if (((Obj *) param_1)->unk_fc > 150) {
            func_02036368(param_1);
            func_0202fd30(param_1);
        }
    }
}
