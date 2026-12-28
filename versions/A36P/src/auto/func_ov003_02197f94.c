/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_ov003_02197f94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x96];
    s16 unk_96;
} Unk1;

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x66];
    s16 unk_fa;
    u8 unk_fc[0x38c];
    s32 unk_488;
    u8 unk_48c[0x4bc];
    s32 unk_948;
} Obj;

typedef struct {
    u8 pad[0xb6];
    u8 f;
} SB;

extern u8 *data_0214f464;
extern u8 *data_0215942c;
extern void func_02027e64(int a, int b, int c);
extern s32 func_ov003_02198298(int a);
extern s32 func_0203541c(int a);
extern void func_0203e908(int a, int b);
extern s32 func_ov003_0219a368(int a);
extern s32 func_0202fd7c(int a);
extern s32 func_02027ec8(int a, int b);
extern s32 func_02034750(int a, int b, int c);
extern s32 func_020388a8(int a, int b);
extern s32 func_020386d0(int a);

u32 func_ov003_02197f94(Obj *param_1, int param_2) {
    Unk1 *iVar2;
    s32 iVar3;
    u32 uVar4;
    s32 t1000;
    s32 g;
    s32 bVar1;

    if (param_1->unk_fa == 0x25) {
        if ((((SB *) (int) param_1)->f & 8) != 0) {
            ((SB *) (int) param_1)->f = ((SB *) (int) param_1)->f & ~8;
            g                         = 1;
        } else {
            g = 0;
        }
        if (g != 0) {
            func_02027e64((int) param_1, 3, 0x19);
        }
        param_1->unk_93  = 0;
        param_1->unk_948 = 5;
    }
    param_1->unk_488 = *(s32 *) ((u8 *) (int) param_1 + 0x488) + 1;
    iVar2            = (Unk1 *) (func_ov003_02198298((int) param_1));
    if ((s32) iVar2 != 0) {
        return 1;
    }
    if (param_2 == 0) {
        goto Lret0;
    }
    iVar2 = (Unk1 *) (func_0203541c((int) param_1));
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
    func_0203e908((int) param_1, 0x43c);
    param_1->unk_fa = 0;
    return 1;
C14:
    func_0203e908((int) param_1, 0x428);
    param_1->unk_fa = 0;
    return 1;
MAIN:
    iVar3 = func_02027ec8((int) param_1, 4);
    if (*(u16 *) data_0215942c == 10) {
        bVar1 = 1;
    } else if (*(u16 *) data_0215942c == 1) {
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
        u32 *sp = (u32 *) data_0214f464;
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
        param_1->unk_488 = 0;
        iVar2            = (Unk1 *) (func_02034750((int) param_1, (s32) iVar2, 1));
        if ((s32) iVar2 != 0) {
            if ((((SB *) (int) param_1)->f & 0x10) != 0) {
                ((SB *) (int) param_1)->f = ((SB *) (int) param_1)->f & ~0x10;
                g                         = 1;
            } else {
                g = 0;
            }
            if (g != 0) {
                func_02027e64((int) param_1, 4, 0x32);
            }
        }
        iVar2 = (Unk1 *) (func_02027ec8((int) param_1, 4));
        iVar2 = (Unk1 *) (func_020388a8((int) param_1, (s32) iVar2));
        func_0203e908((int) param_1, (s16) ((s32) iVar2 + 0x3ba));
    } else {
        iVar2 = (Unk1 *) (func_020386d0((int) param_1));
        func_0203e908((int) param_1, (s16) ((s32) iVar2 + 0x3d1));
    }
    param_1->unk_fa = 0;
    return 1;
Lzero:
    if (param_1->unk_fa == 0x23) {
        func_0203e908((int) param_1, 0x3f7);
        param_1->unk_fa = 0;
        return 1;
    }
    iVar2 = (Unk1 *) (func_ov003_0219a368((int) param_1));
    if ((s32) iVar2 != 0) {
        return 1;
    }
    return func_0202fd7c((int) param_1);
Lret0:
    return 0;
}
