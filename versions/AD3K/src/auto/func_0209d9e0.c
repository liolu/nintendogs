/* compiler: 1.2/base */
/* func_0209c83c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021320c4[];
extern u8 data_021320c5[];
extern u8 data_021441f4[];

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

extern u32 data_021442a8[];
extern u32 data_0215c76c[];
extern u8 data_0215c680[];
extern u8 data_0215c7a8[];
extern u8 data_0215c758[];

typedef struct {
    u32 w[3];
} T3;

extern void func_0209ee54(u32 *p);
extern void func_0206c3a0(u32 *p, u32 v);
extern u32 func_0209e684(u32 *p, s32 a);
extern u32 func_0209c918(u32 *p);
extern void func_0206e76c(u32 *p, s32 a, s32 b);
extern void func_0206bfcc(u32 *p, s32 a, s32 b);
extern void func_0209c9f4(u32 *p, s32 a, s32 b);
extern s32 func_0209ef54(u32 a, s32 b, s32 c);
extern void func_0209fc88(s32 a, s32 b);
extern void func_0209fc00(s32 a);
extern u32 func_0209c8e0(u32 *p);
extern void func_0206c2ec(u32 *p, u32 v);
extern void func_0206c194(u32 *p, u32 a, u32 b);
extern void func_0206c1c4(u32 *p, u32 a, u32 b);
extern u32 _s32_div_f(s32 a, s32 b);
extern void func_020a3b38(void);
extern void func_0209fd70(u32 *p);
extern void func_020a43cc(void);
extern void func_020e2e58(void);

void func_0209d9e0(Obj *param_1, u32 *param_2) {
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

    entry = (Unk1 *) ((u32 *) data_021442a8[(param_1->unk_24)]);
    if (param_2 != 0) {
        *(T3 *) data_0215c76c = *(T3 *) param_2;
    }
    if ((u32 *) entry != 0 && entry->unk_01 != 0xff) {
        iVar12 = (Unk5 *) ((u32) ((Unk2 *) data_0215c680)->unk_18 * 6);
        uVar9  = data_021320c4[(s32) iVar12];
        uVar10 = data_021320c5[(s32) iVar12];
        bVar3  = 0;
        func_0209ee54((u32 *) param_1);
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
                    func_0206c3a0(piVar13, 0);
                    (param_1->unk_04) = (param_1->unk_04) & ~uVar1;
                    (param_1->unk_26) = (param_1->unk_26) & ~uVar1;
                    if ((param_1->unk_24) >= 0x40 && (param_1->unk_24) <= 0x42) {
                        if (uVar15 == 4) {
                            iVar12 = (Unk5 *) ((*(u32 *) ((u8 *) (u32 *) param_1 + uVar14 * 4 + 40)));
                            uVar7  = func_0209e684((u32 *) param_1, 6);
                            if (uVar7 != 0xffffffff) {
                                (*(u32 *) ((u8 *) (u32 *) param_1 + uVar7 * 4 + 40)) = (s32) iVar12;
                                (param_1->unk_26)                                    = (param_1->unk_26) | (1u << uVar7);
                            } else {
                                uVar1 = (u16) (1u << uVar14);
                            }
                        } else if (uVar15 == 5) {
                            iVar12b = (*(u32 *) ((u8 *) (u32 *) param_1 + uVar14 * 4 + 40));
                            uVar7   = func_0209e684((u32 *) param_1, 7);
                            if (uVar7 != 0xffffffff) {
                                (*(u32 *) ((u8 *) (u32 *) param_1 + uVar7 * 4 + 40)) = iVar12b;
                                (param_1->unk_26)                                    = (param_1->unk_26) | (1u << uVar7);
                            }
                        }
                        if (((Unk3 *) data_0215c7a8)->unk_22 != 0xf0) {
                            func_0209fc88(0x50, 0x3c);
                            func_0209fc00(0xf0);
                        }
                    }
                }
                if (((param_1->unk_08) & uVar1) != 0) {
                    if (!bVar3) {
                        if (param_2 != 0) {
                            unaff_r7 = func_0209c918(param_2);
                        } else {
                            unaff_r7 = 0;
                        }
                        bVar3 = 1;
                    }
                    if (unaff_r7 < uVar10) {
                        if (uVar6 == 0x1f) {
                            func_0206e76c(piVar13, (s32) ((Unk4 *) data_0215c758)->unk_02 + 0x1f, 0);
                            func_0206bfcc(piVar13, 4, uVar15);
                        } else {
                            if (uVar15 == 0 || uVar15 == 3) {
                                func_0209c9f4((u32 *) param_1, (param_1->unk_0c), 4);
                            }
                            func_0206e76c(piVar13, uVar6, uVar15);
                        }
                        if (((param_1->unk_26) & uVar1) != 0) {
                            iVar12 =
                                (Unk5 *) (func_0209ef54((param_1->unk_24), (((s16 *) ((u8 *) (u32 *) param_1 + 18))[uVar14]),
                                                        *(s32 *) ((int) (u32 *) param_1 + uVar14 * 4 + 40)));
                            (*(u32 *) ((u8 *) (u32 *) param_1 + uVar14 * 4 + 64)) = (s32) iVar12;
                            iVar12 = (Unk5 *) ((s32) data_021442a8[(param_1->unk_24)] + 8 +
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
                            unaff_r7 = func_0209c918(param_2);
                        } else {
                            unaff_r7 = 0;
                        }
                        bVar3 = 1;
                    }
                    if (unaff_r7 <= uVar9) {
                        if (((param_1->unk_26) & uVar1) != 0) {
                            if ((param_1->unk_04) != 0 && ((param_1->unk_04) & uVar1) != 0 &&
                                ((param_1->unk_06) & uVar1) != 0) {
                                uVar4 = func_0209ef54((param_1->unk_24), (((s16 *) ((u8 *) (u32 *) param_1 + 18))[uVar14]),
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
                                iVar12 = (Unk5 *) (func_0209ef54((param_1->unk_24),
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
                        func_0206c3a0(piVar13, uVar4);
                        if (((param_1->unk_04) & uVar1) != 0) {
                            (param_1->unk_04) ^= uVar1;
                        }
                    }
                    func_0206c2ec(piVar13, uVar4);
                    if (param_2 != 0) {
                        iVar12 = (Unk5 *) func_0209c8e0(param_2);
                        func_0206c194(piVar13, *(u16 *) data_021441f4, (s32) iVar12);
                    }
                    if (((param_1->unk_26) & uVar1) != 0) {
                        if ((param_1->unk_04) != 0 && ((param_1->unk_04) & uVar1) != 0 && ((param_1->unk_06) & uVar1) != 0) {
                            iVar12 = (Unk5 *) ((s32) data_021442a8[(param_1->unk_24)] + 8 +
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
                        func_0206c1c4(piVar13, *(u16 *) data_021441f4, iVar8);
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
        func_020a3b38();
    }
    func_0209fd70(param_2);
    func_020a43cc();
    if (((Unk4 *) data_0215c758)->unk_10 == 0) {
        return;
    }
    func_020e2e58();
}
