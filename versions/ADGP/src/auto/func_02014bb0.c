/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02014bb0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Unk1;

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x2c];
    u8 unk_b8;
    u8 unk_b9[0x43];
    u16 unk_fc;
    u8 unk_fe[0x6];
    u16 unk_104;
    u16 unk_106;
    u8 unk_108[0x840];
    u32 unk_948;
} Obj;
extern u8 data_0214f384[];
extern u8 *func_0203541c(u8 *p);
extern void func_0203e8cc(u8 *p, s32 a, s32 b);
extern s32 func_ov003_021980f8(u8 *p);
extern s32 func_020289d0(u8 *p, s32 a, s32 b);
extern s32 func_0202cd10(u8 *p, s32 a);
extern s32 func_02041c34(u8 *p);
extern void func_0202813c(u8 *p);
extern void func_02027ee0(u8 *p, s32 a, s32 b);
extern void func_0203e908(u8 *p, s32 a);
extern void func_0202fd8c(u8 *p, s32 a);

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_02014bb0(u8 *param_1, s32 param_2) {
    u8 *iVar2;
    s32 bVar1;
    u32 uVar3;
    u32 *pc;

    ((Obj *) param_1)->unk_106 = (u16) (((Obj *) param_1)->unk_106 + 1);
    iVar2                      = func_0203541c(param_1);
    if ((u32) iVar2 != 0) {
        func_0203e8cc(param_1, 2, 1);
        if (((Unk1 *) iVar2)->unk_90 == 4) {
            goto c4;
        }
        if (((Unk1 *) iVar2)->unk_90 != 7) {
            goto after;
        }
        goto c7;
    c4:
        if (((Obj *) param_1)->unk_8b != 5 && ((Obj *) param_1)->unk_8b != 4) {
            ((Obj *) param_1)->unk_948 = 1;
        }
        goto after;
    c7:
        if (((Obj *) param_1)->unk_8b != 5 && ((Obj *) param_1)->unk_8b != 4) {
            ((Obj *) param_1)->unk_948 = 8;
        }
    after:
        bVar1 = func_ov003_021980f8(param_1);
    } else {
        bVar1 = 0;
    }
    if (bVar1 != 0) {
        bVar1 = 1;
        goto gate_done;
    }
    {
        s32 iVar4 = func_020289d0(param_1, param_2, 0);
        if (iVar4 != 0) {
            bVar1 = 1;
        } else {
            bVar1 = func_0202cd10(param_1, (s16) param_2) != 0;
        }
    }
gate_done:
    if (bVar1 == 0) {
        goto late;
    }
    if (func_02041c34(param_1) != 0) {
        SwapB(((Obj *) param_1)->unk_b8 + 1, param_1 + 184);
        if (((Obj *) param_1)->unk_b8 >= 2) {
            func_0202813c(param_1);
            SwapB(0, param_1 + 184);
        }
    }
    func_02027ee0(param_1, 2, -3000);
    ((Obj *) param_1)->unk_104 = 10;
    ((Obj *) param_1)->unk_106 = 0;
    return;
late:
    if (((Obj *) param_1)->unk_106 > 36000) {
        ((Obj *) param_1)->unk_104 = 60;
        ((Obj *) param_1)->unk_106 = 0;
        func_0203e908(param_1, (s16) (param_2 + 76));
        return;
    }
    if (((Obj *) param_1)->unk_fc <= 300) {
        return;
    }
    pc    = *(u32 **) data_0214f384;
    uVar3 = *pc * 0x10dcd + 1;
    *pc   = uVar3;
    if ((u16) ((((u16) uVar3) * 100u) >> 16) == 0) {
        func_0202fd8c(param_1, (s16) param_2);
    }
}
