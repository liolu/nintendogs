/* compiler: 1.2/base */
/* func_02099ffc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02156a1c[];
extern u8 *data_02146a10;
extern u8 *data_02149e64;
extern u8 *data_021554b0;
extern u8 *data_02149f90;
extern u8 *data_021495d8;

extern s32 func_02067788(void);
extern void func_020a1264(void);
extern u32 func_020af298(void);
extern void func_020961e0(u32 a);
extern void func_020961c0(u32 a);
extern void func_020c75d4(void);
extern void func_0200275c(s32 a);
extern void func_0200ecb4(s32 a);
extern s32 func_02007fe0(s32 a);
extern void func_02101de8(u8 *a, u8 *b, u8 *c);
extern void func_0204c754(void);
extern s32 func_021058dc(void);
extern s32 func_0200399c(void);
extern void func_02068804(void);
extern void func_021095e8(void);
extern s32 func_02085ea4(void);
extern void func_020023f8(s32 a, s32 b, s32 c);
extern void func_021099c4(void);
extern void func_021095d4(void);
extern u32 func_020687e0(void);
extern void func_0204c54c(void);
extern void func_02007f88(void);

static inline u32 ModeV(void) {
    return data_021554b0 != NULL ? *(u16 *) data_021554b0 : 0xfff;
}

static inline s32 Cond(void) {
    u8 *SS  = data_02149e64;
    s32 lim = (ModeV() == 0) ? 180 : 60;
    if (*(s16 *) (SS + 6) < lim) {
        return 0;
    }
    if (func_021058dc() != 0) {
        return 0;
    }
    if (data_021495d8 == NULL) {
        return 0;
    }
    if (func_0200399c() == 0) {
        return 0;
    }
    return 1;
}

static inline s32 Sel(void) {
    if (func_02085ea4() == 0) {
        return 2;
    }
    if (data_021495d8 != NULL) {
        return 2;
    }
    return 1;
}

void func_02109638(void) {
    u32 uVar6;
    u32 uVar5;
    s32 iVar7;
    s32 iVar4;
    u8 *P;
    s32 *pp;
    u8 *S;
    s32 bVar8;
    s32 bVar2;

    uVar6 = *(u16 *) (data_02156a1c + 2);
    P     = data_02146a10;
    pp    = *(s32 **) (P + 0xc);
    if ((u16) (uVar6 & 0xcf3) != 0 || (*(u16 *) (data_02149e64 + 2) & 1) != 0 || *(s32 *) (P + 0x10) != 0 || *pp != 0 ||
        func_02067788() != 0) {
        *(s32 *) (data_02149e64 + 0xc) = 0;
    } else {
        *(s32 *) (data_02149e64 + 0xc) = *(s32 *) (data_02149e64 + 0xc) + 1;
    }
    if (*(s32 *) (data_02149e64 + 0xc) < 0x1c20) {
        goto Lcc;
    }
    func_020a1264();
    uVar5 = func_020af298();
    func_020961e0((u16) uVar5);
    func_020961c0((u16) uVar5);
    func_020c75d4();
    func_0200275c(0);
Lcc:
    S = data_02149e64;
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
    *(s16 *) (data_02149e64 + 6) = 0;
    func_0200ecb4(0x7f);
    iVar7 = (ModeV() == 0) ? 180 : 60;
    func_02007fe0(iVar7);
    func_02101de8(data_02149e64 + 0x10, data_02149f90 + 0x1c, data_02149f90 + 0x2c);
    if (data_02149f90 == NULL) {
        return;
    }
    func_0204c754();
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
            func_02068804();
            func_021095e8();
            iVar4 = Sel();
            switch (iVar4) {
                case 1:
                    func_020023f8(0x1c, 0, 0);
                    break;
                case 2:
                    func_021099c4();
                    break;
            }
            func_021095d4();
            func_020687e0();
            bVar8 = 1;
        }
    }
    if (!bVar8) {
        return;
    }
    S                            = data_02149e64;
    *(s16 *) (S + 4)             = 0;
    *(s16 *) (data_02149e64 + 6) = 0;
    func_0200ecb4(0x80);
    if (data_02149f90 != NULL) {
        func_0204c54c();
    }
    func_02007f88();
}
