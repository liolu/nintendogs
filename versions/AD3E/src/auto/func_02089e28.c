/* compiler: 1.2/base */
/* func_0209b940 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02129428[];
extern u8 data_02129429[];
extern u16 data_0213ce90;
extern s16 data_02129378[];

typedef struct {
    u8 unk_00[0x100];
    s32 unk_100;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u8 unk_0c[0x18];
    s16 unk_24;
    u16 unk_26;
    u8 unk_28[0x2];
    u16 unk_2a;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

typedef struct {
    s32 v[3];
} T3;

extern u8 data_0215422c[];
extern s32 data_0214da84;
extern u8 data_02154350[];

extern s32 func_020969e4(void);
extern void func_02070f88(s32 *, s32);
extern u32 func_02089c5c(s32 *);
extern void func_0207326c(s32 *, s32, s32, s32, s32, s32);
extern void func_02073328(s32 *, s32, s32);
extern void func_02070dac(s32 *, u32, s32);
extern void func_02070bb4(s32 *, s32, s32);
extern void func_02070ed4(s32 *, s32);
extern s32 func_02089c24(s32 *);
extern void func_02070d7c(s32 *, u32, s32);
extern s32 _s32_div_f(s32, s32);
extern s32 func_0204496c(void);
extern s32 func_01ffdb08(s32);
extern s32 func_02027f68(s32, s32);
extern void func_0208c2e4(s32);

void func_02089e28(s32 *param_1, s32 *param_2) {
    u32 uVar5;
    u32 uVar6;
    s32 bVar4;
    u32 uVar14;
    s32 iVar8;
    s32 uVar12;
    s32 iVar9;
    s32 iVar7;
    u32 unaff_r7;
    u32 uVar1;
    s16 i;
    s32 *piVar10;

    {
        u32 idx = (u16) (((Obj *) data_0215422c)->unk_18) * 6;
        uVar5   = data_02129428[idx];
        uVar6   = data_02129429[idx];
    }
    bVar4 = 0;
    iVar8 = func_020969e4();
    if (param_2 != 0) {
        *(T3 *) (param_1 + 0x11) = *(T3 *) param_2;
    }
    i = 0;
    if (i < param_1[0]) {
        piVar10 = param_1 + 6;
        uVar14  = uVar6 - uVar5;
        do {
            uVar12 = ((s16 *) param_1 + i)[9];
            uVar1  = (u16) (1u << i);
            if (iVar8 != -11) {
                goto L118;
            }
            func_02070f88(piVar10, 10);
            {
                s32 v4                     = ((Unk1 *) param_1)->unk_04;
                ((Unk1 *) param_1)->unk_04 = v4 & ~uVar1;
            }
            ((Unk1 *) param_1)->unk_2a &= ~uVar1;
            goto L218;
        L118:
            if (((Unk1 *) param_1)->unk_04 == 0) {
                goto L160;
            }
            if ((((Unk1 *) param_1)->unk_04 & uVar1) == 0) {
                goto L160;
            }
            if ((((Unk1 *) param_1)->unk_06 & uVar1) != 0) {
                goto L160;
            }
            func_02070f88(piVar10, 0);
            {
                s32 v4                     = ((Unk1 *) param_1)->unk_04;
                ((Unk1 *) param_1)->unk_04 = v4 & ~uVar1;
            }
            ((Unk1 *) param_1)->unk_2a &= ~uVar1;
        L160:
            if ((((Unk1 *) param_1)->unk_08 & uVar1) == 0) {
                goto L218;
            }
            iVar7 = ((Unk1 *) param_1)->unk_24;
            if (bVar4 == 0) {
                unaff_r7 = func_02089c5c(param_2);
                bVar4    = 1;
            }
            if (unaff_r7 >= uVar6) {
                goto L20c;
            }
            if (((s16 *) param_1 + i)[9] >= 0x44) {
                func_02073328(piVar10, ((s16 *) param_1 + i)[6], uVar12);
                goto L1fc;
            }
            func_0207326c(piVar10, iVar7, -1, -1, ((s16 *) param_1 + i)[6], uVar12);
            if ((param_1 + i)[14] != 0) {
                func_02070dac(piVar10, data_0213ce90, (param_1 + i)[14]);
            }
        L1fc:
            func_02070bb4(piVar10, 8, iVar7);
        L20c:
            ((Unk1 *) param_1)->unk_08 ^= uVar1;
        L218:
            if (*piVar10 == 0) {
                goto L3e0;
            }
            iVar7 = -1;
            if (data_0214da84 != 0) {
                iVar7 = func_0204496c();
            }
            if ((1u << uVar12 & 0x0e460007) != 0) {
                iVar9 = data_02129378[((Unk1 *) param_1)->unk_26];
            } else {
                iVar9 = 127;
            }
            if (iVar7 != -1 && ((Unk1 *) param_1)->unk_24 != iVar7) {
                iVar9 = iVar9 >> 1;
            }
            if (bVar4 == 0) {
                unaff_r7 = func_02089c5c(param_2);
                bVar4    = 1;
            }
            if (unaff_r7 > uVar5) {
                if (unaff_r7 < uVar6) {
                    iVar9 = _s32_div_f(iVar9 * (uVar6 - unaff_r7), uVar14);
                } else {
                    iVar9 = 0;
                    func_02070f88(piVar10, iVar9);
                    if ((((Unk1 *) param_1)->unk_04 & uVar1) != 0) {
                        ((Unk1 *) param_1)->unk_04 ^= uVar1;
                    }
                }
            }
            if ((((Unk1 *) param_1)->unk_2a & uVar1) == 0) {
                goto L390;
            }
            if (uVar12 > 37) {
                goto L300;
            }
            if (uVar12 != 37) {
                goto L390;
            }
            goto L32c;
        L300:
            if (uVar12 > 53) {
                goto L390;
            }
            if (uVar12 < 49) {
                goto L390;
            }
            if (uVar12 == 49) {
                goto L364;
            }
            if (uVar12 == 50) {
                goto L364;
            }
            if (uVar12 != 53) {
                goto L390;
            }
            goto L364;
        L32c:
            if ((param_1 + i)[11] == 0) {
                func_02070bb4(piVar10, 7, 90);
            } else {
                func_02070bb4(piVar10, 7, 127);
            }
            goto L390;
        L364:
            iVar7 = (s16) (((param_1 + i)[11] >> 5) + 64);
            if (iVar7 > 127) {
                iVar7 = 127;
            }
            func_02070bb4(piVar10, 13, iVar7);
        L390:
            if (uVar12 >= 41 && uVar12 <= 46 && iVar9 < 30) {
                func_02070f88(piVar10, 0);
                goto L3e0;
            }
            func_02070ed4(piVar10, iVar9);
            iVar7 = func_02089c24(param_2);
            func_02070d7c(piVar10, data_0213ce90, iVar7);
        L3e0:
            if ((((Unk1 *) param_1)->unk_0a & uVar1) != 0 && *piVar10 == 0) {
                ((Unk1 *) param_1)->unk_0a &= ~uVar1;
                ((Unk1 *) param_1)->unk_2a &= ~uVar1;
            }
            piVar10 = piVar10 + 1;
            i++;
        } while (i < param_1[0]);
    }
    ((Unk1 *) param_1)->unk_06 = 0;
    if (((Unk2 *) data_02154350)->unk_100 == 0) {
        return;
    }
    func_0208c2e4(func_02027f68(func_01ffdb08(((Unk1 *) param_1)->unk_24), 7));
}
