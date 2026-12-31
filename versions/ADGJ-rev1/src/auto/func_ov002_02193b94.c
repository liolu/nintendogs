/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02197f94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x96];
    s16 unk_96;
} Unk1;

typedef struct {
    u8 pad_0[0xac];
    u8 unk_ac;
    u8 pad_ad[0x4d];
    s16 unk_fa;
    u8 pad_fc[0x8c];
    s32 unk_188;
    u8 pad_18c[0x320];
    s32 unk_4ac;
    u8 pad_4b0[0x49c];
} Obj;

typedef struct {
    u8 pad[0xc9];
    u8 f;
} SB;
static inline s32 Tc(SB *o, u32 m) {
    if (o->f & m) {
        o->f &= ~m;
        return 1;
    }
    return 0;
}

extern u8 *data_0214b484;
extern u8 *data_02153708;
extern void func_02027e2c(int a, int b, int c);
extern s32 func_ov002_02193e98(int a);
extern s32 func_02034f40(int a);
extern void func_0203e2b8(int a, int b);
extern s32 func_ov002_02195f40(int a);
extern s32 func_0202f960(int a);
extern s32 func_02027e90(int a, int b);
extern s32 func_020342ec(int a, int b, int c);
extern s32 func_02038358(int a, int b);
extern s32 func_02038180(int a);

u32 func_ov002_02193b94(Obj *param_1, int param_2) {
    Unk1 *iVar2;
    s32 iVar3;
    u32 uVar4;
    s32 t1000;
    s32 g;
    s32 bVar1;

    if (param_1->unk_fa == 0x25) {
        g = Tc((SB *) param_1, 8);
        if (g != 0) {
            func_02027e2c((int) param_1, 3, 0x19);
        }
        param_1->unk_ac  = 0;
        param_1->unk_188 = 5;
    }
    param_1->unk_4ac = *(s32 *) ((u8 *) (int) param_1 + 0x4ac) + 1;
    iVar2            = (Unk1 *) (func_ov002_02193e98((int) param_1));
    if ((s32) iVar2 != 0) {
        return 1;
    }
    if (param_2 == 0) {
        goto Lret0;
    }
    iVar2 = (Unk1 *) (func_02034f40((int) param_1));
    if ((s32) iVar2 == 0) {
        goto Lzero;
    }
    if (iVar2->unk_96 == 3) {
        goto C3;
    }
    if (iVar2->unk_96 != 0xe) {
        goto MAIN;
    }
    goto C14;
C3:
    func_0203e2b8((int) param_1, 0x43b);
    param_1->unk_fa = 0;
    return 1;
C14:
    func_0203e2b8((int) param_1, 0x427);
    param_1->unk_fa = 0;
    return 1;
MAIN:
    iVar3 = func_02027e90((int) param_1, 4);
    if (*(u16 *) data_02153708 == 10) {
        bVar1 = 1;
    } else if (*(u16 *) data_02153708 == 1) {
        bVar1 = 1;
    } else {
        bVar1 = 0;
    }
    if (bVar1 == 0) {
        uVar4 = 0;
        goto M1A0;
    }
    if (iVar3 < 1000) {
        uVar4 = 0;
        goto M1A0;
    }
    if (iVar3 >= 4000) {
        goto L19C;
    }
    t1000 = iVar3 - 1000;
    {
        u32 *sp = (u32 *) data_0214b484;
        u32 nv  = *sp * 0x10dcd + 1;
        uVar4   = (((u32) (u16) nv * 0xbb8) >> 16) * 65536u;
        *sp     = nv;
    }
    if (t1000 < (s32) (uVar4 >> 16)) {
        uVar4 = 1;
    } else {
        uVar4 = 0;
    }
    goto M1A0;
L19C:
    uVar4 = 1;
M1A0:
    if (uVar4 != 0) {
        param_1->unk_4ac = 0;
        iVar2            = (Unk1 *) (func_020342ec((int) param_1, (s32) iVar2, 1));
        if ((s32) iVar2 != 0) {
            g = Tc((SB *) param_1, 0x10);
            if (g != 0) {
                func_02027e2c((int) param_1, 4, 0x32);
            }
        }
        iVar2 = (Unk1 *) (func_02027e90((int) param_1, 4));
        iVar2 = (Unk1 *) (func_02038358((int) param_1, (s32) iVar2));
        func_0203e2b8((int) param_1, (s16) ((s32) iVar2 + 0x3ba));
    } else {
        iVar2 = (Unk1 *) (func_02038180((int) param_1));
        func_0203e2b8((int) param_1, (s16) ((s32) iVar2 + 0x3d1));
    }
    param_1->unk_fa = 0;
    return 1;
Lzero:
    if (param_1->unk_fa == 0x23) {
        func_0203e2b8((int) param_1, 0x3f6);
        param_1->unk_fa = 0;
        return 1;
    }
    iVar2 = (Unk1 *) (func_ov002_02195f40((int) param_1));
    if ((s32) iVar2 != 0) {
        return 1;
    }
    return func_0202f960((int) param_1);
Lret0:
    return 0;
}
