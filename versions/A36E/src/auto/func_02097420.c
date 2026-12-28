/* compiler: 1.2/base */
/* func_02099ffc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214b47c[];
extern u8 *data_02152164;
extern u8 data_0214b4a4[];
extern u8 *data_021534f8;
extern u8 *data_021538c0;
extern u8 *data_0214b5d0;
extern u8 *data_0214b904;
extern u8 *data_021534fc;
extern u8 *data_0214ac18;

extern s32 func_020bc4c4(void);
extern void func_0206f84c(void);
extern u32 func_0207e784(void);
extern void func_02064fb8(u32 a);
extern void func_02064f98(u32 a);
extern void func_020886d0(void);
extern void func_020804d8(s32 a);
extern void func_0209edb4(s32 a);
extern s32 func_020980c0(s32 a);
extern void func_0208fc94(u8 *a, u8 *b, u8 *c);
extern void func_02043010(void);
extern s32 func_02093828(void);
extern s32 func_02003a00(void);
extern void func_020bd564(void);
extern void func_020973d0(void);
extern s32 func_0211db14(void);
extern void func_0200245c(s32 a, s32 b, s32 c);
extern void func_02097734(void);
extern void func_020973bc(void);
extern u32 func_020bd540(void);
extern void func_02042e08(void);
extern void func_02098068(void);

static inline u32 ModeV(void) {
    return data_021538c0 != NULL ? *(u16 *) data_021538c0 : 0xfff;
}

static inline s32 Cond(void) {
    u8 *SS  = data_021534f8;
    s32 lim = (ModeV() == 0) ? 180 : 60;
    if (*(s16 *) (SS + 6) < lim) {
        return 0;
    }
    if (func_02093828() != 0) {
        return 0;
    }
    if (data_0214ac18 == NULL) {
        return 0;
    }
    if (func_02003a00() == 0) {
        return 0;
    }
    return 1;
}

static inline s32 Sel(void) {
    if (func_0211db14() == 0) {
        return 2;
    }
    if (data_021534fc != NULL) {
        return 2;
    }
    return 1;
}

void func_02097420(void) {
    u32 uVar6;
    u32 uVar5;
    s32 iVar7;
    s32 iVar4;
    u8 *P;
    s32 *pp;
    u8 *S;
    s32 bVar8;
    s32 bVar2;

    uVar6 = *(u16 *) (data_0214b47c + 2);
    P     = data_02152164;
    pp    = *(s32 **) (P + 0xc);
    if ((u16) (uVar6 & 0xcf3) != 0 || (*(u16 *) (data_0214b4a4 + 2) & 1) != 0 || *(s32 *) (P + 0x10) != 0 || *pp != 0 ||
        func_020bc4c4() != 0) {
        *(s32 *) (data_021534f8 + 0xc) = 0;
    } else {
        *(s32 *) (data_021534f8 + 0xc) = *(s32 *) (data_021534f8 + 0xc) + 1;
    }
    if (*(s32 *) (data_021534f8 + 0xc) < 0x1c20) {
        goto Lcc;
    }
    func_0206f84c();
    uVar5 = func_0207e784();
    func_02064fb8((u16) uVar5);
    func_02064f98((u16) uVar5);
    func_020886d0();
    func_020804d8(0);
Lcc:
    S = data_021534f8;
    if (*(s16 *) (S + 4) == 0) {
        goto L0;
    }
    if (*(s16 *) (S + 4) == 1) {
        goto L1;
    }
    return;
L0: {
    if (((s32) (*(u16 *) 0x027fffa8 & 0x8000) >> 15) == 0) {
        return;
    }
    *(s16 *) (S + 4)             = 1;
    *(s16 *) (data_021534f8 + 6) = 0;
    func_0209edb4(0x7f);
    iVar7 = (ModeV() == 0) ? 180 : 60;
    func_020980c0(iVar7);
    func_0208fc94(data_021534f8 + 0x10, data_0214b5d0 + 0x1c, data_0214b5d0 + 0x2c);
    if (data_0214b904 == NULL) {
        return;
    }
    func_02043010();
    return;
}
L1:
    if (*(s16 *) (S + 6) < 0x1770) {
        *(s16 *) (S + 6) = *(s16 *) (S + 6) + 1;
    }
    bVar8 = 0;
    if (((s32) (*(u16 *) 0x027fffa8 & 0x8000) >> 15) == 0) {
        bVar8 = 1;
    } else {
        bVar2 = Cond();
        if (bVar2) {
            func_020bd564();
            func_020973d0();
            iVar4 = Sel();
            switch (iVar4) {
                case 1:
                    func_0200245c(0x1c, 0, 0);
                    break;
                case 2:
                    func_02097734();
                    break;
            }
            func_020973bc();
            func_020bd540();
            bVar8 = 1;
        }
    }
    if (!bVar8) {
        return;
    }
    S                            = data_021534f8;
    *(s16 *) (S + 4)             = 0;
    *(s16 *) (data_021534f8 + 6) = 0;
    func_0209edb4(0x80);
    if (data_0214b904 != NULL) {
        func_02042e08();
    }
    func_02098068();
}
