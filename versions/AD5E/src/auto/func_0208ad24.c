/* compiler: 1.2/base */
/* func_0209c83c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02129444[];
extern u8 data_02129445[];
extern u8 data_0213ceb4[];

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x2];
    s16 unk_04;
} Unk5;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u8 unk_04[0xc];
    s32 unk_10;
} Unk4;

typedef struct {
    u8 unk_00[0x22];
    s16 unk_22;
} Unk3;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    s16 unk_0c;
    u8 unk_0e[0x16];
    u16 unk_24;
    u16 unk_26;
} Obj;

extern u32 data_0213cf68[];
extern u32 data_02154334[];
extern u8 data_0215424c[];
extern u8 data_02154370[];
extern u8 data_02154320[];

typedef struct {
    u32 w[3];
} T3;

extern void func_0208c198(u32 *p);
extern void func_02070f88(u32 *p, u32 v);
extern u32 func_0208b9c8(u32 *p, s32 a);
extern u32 func_02089c5c(u32 *p);
extern void func_02073328(u32 *p, s32 a, s32 b);
extern void func_02070bb4(u32 *p, s32 a, s32 b);
extern void func_02089d38(u32 *p, s32 a, s32 b);
extern s32 func_0208c298(u32 a, s32 b, s32 c);
extern void func_0208cfcc(s32 a, s32 b);
extern void func_0208cf44(s32 a);
extern u32 func_02089c24(u32 *p);
extern void func_02070ed4(u32 *p, u32 v);
extern void func_02070d7c(u32 *p, u32 a, u32 b);
extern void func_02070dac(u32 *p, u32 a, u32 b);
extern u32 _s32_div_f(s32 a, s32 b);
extern void func_02090e7c(void);
extern void func_0208d0b4(u32 *p);
extern void func_02091710(void);
extern void func_020996c8(void);

void func_0208ad24(Obj *param_1, u32 *param_2) {
    u32 uVar15;
    u32 unaff_r7;
    u32 uVar1;
    s16 uVar14;
    u32 *piVar13;
    u32 uVar4;
    u32 uVar6;
    u32 uVar7;
    u32 uVar9;
    u32 uVar10;
    u32 bVar3;
    Unk1 *entry;
    Unk5 *iVar12;
    s32 iVar12b;
    s32 iVar8;
    u32 uVar5;

    entry = (Unk1 *) ((u32 *) data_0213cf68[(param_1->unk_24)]);
    if (param_2 != 0) {
        *(T3 *) data_02154334 = *(T3 *) param_2;
    }
    if ((u32 *) entry != 0 && entry->unk_01 != 0xff) {
        iVar12 = (Unk5 *) ((u32) ((Unk2 *) data_0215424c)->unk_18 * 6);
        uVar9  = data_02129444[(s32) iVar12];
        uVar10 = data_02129445[(s32) iVar12];
        bVar3  = 0;
        func_0208c198((u32 *) param_1);
        uVar14 = 0;
        if (*(s32 *) (u32 *) param_1 > 0) {
            piVar13 = (u32 *) param_1 + 6;
            uVar5   = uVar10 - uVar9;
            do {
                uVar6  = (u32) (((s16 *) ((u8 *) (u32 *) param_1 + 12))[uVar14]);
                uVar15 = (u32) (((s16 *) ((u8 *) (u32 *) param_1 + 18))[uVar14]);
                uVar7  = 1u << uVar14;
                uVar1  = (u16) uVar7;
                if ((param_1->unk_04) != 0 && ((param_1->unk_04) & uVar1) != 0 && ((param_1->unk_06) & uVar1) == 0) {
                    func_02070f88(piVar13, 0);
                    (param_1->unk_04) = (param_1->unk_04) & ~uVar1;
                    (param_1->unk_26) = (param_1->unk_26) & ~uVar1;
                    if ((param_1->unk_24) >= 0x40 && (param_1->unk_24) <= 0x42) {
                        if (uVar15 == 4) {
                            iVar12 = (Unk5 *) ((*(u32 *) ((u8 *) (u32 *) param_1 + uVar14 * 4 + 40)));
                            uVar7  = func_0208b9c8((u32 *) param_1, 6);
                            if (uVar7 != 0xffffffff) {
                                (*(u32 *) ((u8 *) (u32 *) param_1 + uVar7 * 4 + 40)) = (s32) iVar12;
                                (param_1->unk_26)                                    = (param_1->unk_26) | (1u << uVar7);
                            } else {
                                uVar1 = (u16) (1u << uVar14);
                            }
                        } else if (uVar15 == 5) {
                            iVar12b = (*(u32 *) ((u8 *) (u32 *) param_1 + uVar14 * 4 + 40));
                            uVar7   = func_0208b9c8((u32 *) param_1, 7);
                            if (uVar7 != 0xffffffff) {
                                (*(u32 *) ((u8 *) (u32 *) param_1 + uVar7 * 4 + 40)) = iVar12b;
                                (param_1->unk_26)                                    = (param_1->unk_26) | (1u << uVar7);
                            }
                        }
                        if (((Unk3 *) data_02154370)->unk_22 != 0xf0) {
                            func_0208cfcc(0x50, 0x3c);
                            func_0208cf44(0xf0);
                        }
                    }
                }
                if (((param_1->unk_08) & uVar1) != 0) {
                    if (!bVar3) {
                        if (param_2 != 0) {
                            unaff_r7 = func_02089c5c(param_2);
                        } else {
                            unaff_r7 = 0;
                        }
                        bVar3 = 1;
                    }
                    if (unaff_r7 < uVar10) {
                        if (uVar6 == 0x1f) {
                            func_02073328(piVar13, (s32) ((Unk4 *) data_02154320)->unk_02 + 0x1f, 0);
                            func_02070bb4(piVar13, 4, uVar15);
                        } else {
                            if (uVar15 == 0 || uVar15 == 3) {
                                func_02089d38((u32 *) param_1, (param_1->unk_0c), 4);
                            }
                            func_02073328(piVar13, uVar6, uVar15);
                        }
                        if (((param_1->unk_26) & uVar1) != 0) {
                            iVar12 =
                                (Unk5 *) (func_0208c298((param_1->unk_24), (((s16 *) ((u8 *) (u32 *) param_1 + 18))[uVar14]),
                                                        *(s32 *) ((int) (u32 *) param_1 + uVar14 * 4 + 40)));
                            (*(u32 *) ((u8 *) (u32 *) param_1 + uVar14 * 4 + 64)) = (s32) iVar12;
                            iVar12 = (Unk5 *) ((s32) data_0213cf68[(param_1->unk_24)] + 8 +
                                               (((s16 *) ((u8 *) (u32 *) param_1 + 18))[uVar14]) * 8);
                            iVar8  = iVar12->unk_04 +
                                    ((s32) (*(u32 *) ((u8 *) (u32 *) param_1 + uVar14 * 4 + 40)) >> iVar12->unk_01);
                            if (iVar8 > 0x7fff) {
                                iVar8 = 0x7fff;
                            } else if (iVar8 < -0x8000) {
                                iVar8 = -0x8000;
                            }
                            *(u32 *) ((u8 *) ((u32 *) param_1 + uVar14) + 52) = iVar8;
                        }
                    }
                    (param_1->unk_08) ^= uVar1;
                }
                if (*piVar13 != 0) {
                    if (!bVar3) {
                        if (param_2 != 0) {
                            unaff_r7 = func_02089c5c(param_2);
                        } else {
                            unaff_r7 = 0;
                        }
                        bVar3 = 1;
                    }
                    if (unaff_r7 <= uVar9) {
                        if (((param_1->unk_26) & uVar1) != 0) {
                            if ((param_1->unk_04) != 0 && ((param_1->unk_04) & uVar1) != 0 &&
                                ((param_1->unk_06) & uVar1) != 0) {
                                uVar4 = func_0208c298((param_1->unk_24), (((s16 *) ((u8 *) (u32 *) param_1 + 18))[uVar14]),
                                                      (*(u32 *) ((u8 *) (u32 *) param_1 + uVar14 * 4 + 40)));
                            } else {
                                uVar4 = (*(u32 *) ((u8 *) (u32 *) param_1 + uVar14 * 4 + 64));
                            }
                        } else {
                            uVar4 = 0x7f;
                        }
                    } else if (unaff_r7 < uVar10) {
                        if (((param_1->unk_26) & uVar1) != 0) {
                            if ((param_1->unk_04) != 0 && ((param_1->unk_04) & uVar1) != 0 &&
                                ((param_1->unk_06) & uVar1) != 0) {
                                iVar12 = (Unk5 *) (func_0208c298((param_1->unk_24),
                                                                 (((s16 *) ((u8 *) (u32 *) param_1 + 18))[uVar14]),
                                                                 (*(u32 *) ((u8 *) (u32 *) param_1 + uVar14 * 4 + 40))));
                            } else {
                                iVar12 = (Unk5 *) ((*(u32 *) ((u8 *) (u32 *) param_1 + uVar14 * 4 + 64)));
                            }
                            uVar4 = _s32_div_f((s32) iVar12 * (s32) (uVar10 - unaff_r7), uVar5);
                        } else {
                            uVar4 = _s32_div_f((s32) ((uVar10 - unaff_r7) * 0x7f), uVar5);
                        }
                    } else {
                        uVar4 = 0;
                        func_02070f88(piVar13, uVar4);
                        if (((param_1->unk_04) & uVar1) != 0) {
                            (param_1->unk_04) ^= uVar1;
                        }
                    }
                    func_02070ed4(piVar13, uVar4);
                    if (param_2 != 0) {
                        iVar12 = (Unk5 *) func_02089c24(param_2);
                        func_02070d7c(piVar13, *(u16 *) data_0213ceb4, (s32) iVar12);
                    }
                    if (((param_1->unk_26) & uVar1) != 0) {
                        if ((param_1->unk_04) != 0 && ((param_1->unk_04) & uVar1) != 0 && ((param_1->unk_06) & uVar1) != 0) {
                            iVar12 = (Unk5 *) ((s32) data_0213cf68[(param_1->unk_24)] + 8 +
                                               (((s16 *) ((u8 *) (u32 *) param_1 + 18))[uVar14]) * 8);
                            iVar8  = iVar12->unk_04 +
                                    ((s32) (*(u32 *) ((u8 *) (u32 *) param_1 + uVar14 * 4 + 40)) >> iVar12->unk_01);
                            if (iVar8 > 0x7fff) {
                                iVar8 = 0x7fff;
                            } else if (iVar8 < -0x8000) {
                                iVar8 = -0x8000;
                            }
                        } else {
                            iVar8 = (*(u32 *) ((u8 *) (u32 *) param_1 + uVar14 * 4 + 52));
                        }
                        func_02070dac(piVar13, *(u16 *) data_0213ceb4, iVar8);
                    }
                }
                if (((param_1->unk_0a) & uVar1) != 0 && *piVar13 == 0) {
                    (param_1->unk_0a) ^= uVar1;
                }
                piVar13 = piVar13 + 1;
                uVar14  = (s16) (uVar14 + 1);
            } while (uVar14 < *(s32 *) (u32 *) param_1);
        }
        (param_1->unk_06) = 0;
    }
    if ((param_1->unk_24) == 0x4f) {
        func_02090e7c();
    }
    func_0208d0b4(param_2);
    func_02091710();
    if (((Unk4 *) data_02154320)->unk_10 == 0) {
        return;
    }
    func_020996c8();
}
