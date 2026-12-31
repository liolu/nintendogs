/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02014bb0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
} Unk1;

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x97];
    u8 unk_a3;
    s8 unk_a4;
    u8 pad_a5[0x6d];
    u16 unk_112;
    u16 unk_114;
    u8 pad_116[0x72];
    u32 unk_188;
    u8 pad_18c[0x7c0];
} Obj;
extern u8 data_0214a674[];
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_02032064(u8 *p, s32 a, s32 b);
extern s32 func_020362b0(u8 *p, s32 a);
extern s32 func_0204af58(u8 *p);
extern void func_02031a7c(u8 *p);
extern void func_02031820(u8 *p, s32 a, s32 b);
extern void func_02047c30(u8 *p, s32 a);
extern void func_020392e8(u8 *p, s32 a);

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_0201e52c(u8 *param_1, s32 param_2) {
    u8 *iVar2;
    s32 bVar1;
    u32 uVar3;
    u32 *pc;

    ((Obj *) param_1)->unk_114 = (u16) (((Obj *) param_1)->unk_114 + 1);
    iVar2                      = func_0203e8b8(param_1);
    if ((u32) iVar2 != 0) {
        func_02047bf8(param_1, 2, 1);
        if (((Unk1 *) iVar2)->unk_90 == 4) {
            goto c4;
        }
        if (((Unk1 *) iVar2)->unk_90 != 7) {
            goto after;
        }
        goto c7;
    c4:
        if (((Obj *) param_1)->unk_a4 != 5 && ((Obj *) param_1)->unk_a4 != 4) {
            ((Obj *) param_1)->unk_188 = 1;
        }
        goto after;
    c7:
        if (((Obj *) param_1)->unk_a4 != 5 && ((Obj *) param_1)->unk_a4 != 4) {
            ((Obj *) param_1)->unk_188 = 8;
        }
    after:
        bVar1 = func_ov002_02192cd8(param_1);
    } else {
        bVar1 = 0;
    }
    if (bVar1 != 0) {
        bVar1 = 1;
        goto gate_done;
    }
    {
        s32 iVar4 = func_02032064(param_1, param_2, 0);
        if (iVar4 != 0) {
            bVar1 = 1;
        } else {
            bVar1 = func_020362b0(param_1, (s16) param_2) != 0;
        }
    }
gate_done:
    if (bVar1 == 0) {
        goto late;
    }
    if (func_0204af58(param_1) != 0) {
        SwapB(((Obj *) param_1)->unk_a3 + 1, param_1 + 0xa3);
        if (((Obj *) param_1)->unk_a3 >= 2) {
            func_02031a7c(param_1);
            SwapB(0, param_1 + 0xa3);
        }
    }
    func_02031820(param_1, 2, -3000);
    ((Obj *) param_1)->unk_112 = 10;
    ((Obj *) param_1)->unk_114 = 0;
    return;
late:
    if (((Obj *) param_1)->unk_114 > 36000) {
        ((Obj *) param_1)->unk_112 = 60;
        ((Obj *) param_1)->unk_114 = 0;
        func_02047c30(param_1, (s16) (param_2 + 76));
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 300) {
        return;
    }
    pc    = *(u32 **) data_0214a674;
    uVar3 = *pc * 0x10dcd + 1;
    *pc   = uVar3;
    if ((u16) ((((u16) uVar3) * 100u) >> 16) == 0) {
        func_020392e8(param_1, (s16) param_2);
    }
}
