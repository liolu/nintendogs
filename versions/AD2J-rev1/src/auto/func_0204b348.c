/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0204b670 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0xa5];
    s8 unk_b1;
    u8 pad_b2[0x9e];
    s16 unk_150;
    u8 pad_152[0x3a];
    s32 unk_18c;
    u8 pad_190[0x4];
    s32 unk_194;
    u8 pad_198[0xc];
    s32 unk_1a4;
    u8 pad_1a8[0x4];
    s32 unk_1ac;
    u8 pad_1b0[0xbc];
    s32 unk_26c;
    s32 unk_270;
    s32 unk_274;
    u8 pad_278[0x28];
    s32 unk_2a0;
    s32 unk_2a4;
    s32 unk_2a8;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern s32 func_020360a0(u8 *p);
extern s32 func_02035294(u8 *p, s32 a);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern void func_020267c8(u8 *p);
extern void func_02025b58(u8 *p);
extern void func_02038edc(u8 *p);
extern void func_02036fbc(u8 *p, s32 a);
extern void func_02037c9c(u8 *p);
extern s32 func_0204b7a8(u8 *p, s32 a, s32 b);
extern void func_02035e20(u8 *p);
extern void func_0202f8a4(u8 *p);

void func_0204b348(u8 *param_1) {
    s32 iVar1;

    iVar1 = func_020360a0(param_1);
    if (((Obj *) param_1)->unk_150 == 0x17) {
        goto blockA;
    }
    if (((Obj *) param_1)->unk_150 != 0x1e2) {
        goto after;
    }
    if (func_02035294(param_1, 0x1e) == 0) {
        goto after;
    }
    func_0203e280(param_1, 0, 0x17);
    param_1[0xac] = 5;
    param_1[0xb1] = 7;
    func_020267c8(param_1);
    func_02025b58(param_1);
    goto after;
blockA:
    *(T3 *) (param_1 + 0x3d8) = *(T3 *) (param_1 + 0x378);
    if (((Obj *) param_1)->unk_b1 == 7) {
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
    func_02038edc(param_1);
    func_02036fbc(param_1, 0x300);
    func_02037c9c(param_1);
after:
    iVar1 = func_0204b7a8(param_1, iVar1, 0);
    if (iVar1 == 0) {
        if (*(u16 *) (param_1 + 0x10a) > 150) {
            func_02035e20(param_1);
            func_0202f8a4(param_1);
        }
    }
}
