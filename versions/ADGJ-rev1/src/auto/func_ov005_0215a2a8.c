/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_0215c204 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2c];
    u16 unk_2c;
    u16 unk_2e;
} Unk5;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk4;

typedef struct {
    u8 unk_00[0xc0];
    u8 unk_b0;
    u8 unk_b1[0x3c7];
    s32 unk_464;
    s32 unk_468;
    s32 unk_46c;
    u32 unk_470;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    u8 unk_24[0x8];
    s16 unk_2c;
} Unk2;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    u8 unk_24[0x8];
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
} Obj;

extern u32 *data_0214b47c;
extern u32 *data_0214b480;
extern u32 *data_02153720;
extern u32 *data_0214b484;
extern u32 *data_02153700;

extern s32 func_02035fd0(u8 *p);
extern s32 func_0200c3ec(s32 a, s32 b);
extern s32 func_02092df4(u32 a, s32 *b, u32 c);
extern s32 func_02027e14(u8 *p, u32 a);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern u32 func_020280ec(u8 *p);
extern u32 func_02038270(u8 *p, s32 a);
extern s32 func_02036a60(u8 *p, u32 a, u32 b);
extern s32 func_02034c88(u8 *p);
extern void func_02026b54(u8 *p);
extern void func_02027db0(u8 *p, u32 a, u32 b);
extern void func_02029204(u8 *p);
extern u32 func_ov005_0215c3f4(u8 *p, s32 a, u32 b, u32 c);
extern void func_020af298(u32 a);
extern void func_ov005_0215cf60(u8 *p);

typedef struct {
    s32 w[3];
} T3;

void func_ov005_0215a2a8(u8 *param_1) {
    s32 bVar2;
    s32 bVar12;
    s32 bVar4;
    s32 bVar5;
    s32 k10;
    T3 local_4c;
    T3 local_40;
    T3 local_34;
    s32 iVar7;
    T3 *pl;
    s32 bVar1;
    s16 *unaff_r7;
    s32 *unaff_r6;
    s16 li;
    u32 uVar9;
    u32 uVar10;
    s32 iVar11;
    s16 cl;
    s16 sVar3;
    s32 iVar8;
    s16 gv;
    u8 *dp;

    bVar2  = 0;
    bVar12 = 0;
    bVar4  = 0;
    bVar5  = 0;
    iVar7  = func_02035fd0(param_1);
    if (iVar7 == 0) {
        goto GZ;
    }
    iVar8 = func_0200c3ec(((Obj *) iVar7)->unk_30, (s16) ((Obj *) iVar7)->unk_2c);
    if (iVar8 == 0) {
        goto GZ;
    }
    unaff_r7 = (s16 *) (((Unk1 *) data_0214b47c)->unk_18 + (s16) ((Unk2 *) iVar8)->unk_20 * 0x24);
    if (unaff_r7 != 0) {
        bVar1 = 1;
        goto GJ;
    }
GZ:
    bVar1 = 0;
GJ:
    if (bVar1) {
        bVar1 = 0;
        li    = 0;
        gv    = unaff_r7[1];
        if (gv > 0) {
            pl  = &local_34;
            k10 = 0x9000;
            do {
                sVar3 = *(s16 *) &unaff_r7[1];
                cl    = li;
                if (li < 0) {
                    cl = 0;
                }
                if (cl >= sVar3) {
                    cl = sVar3 - 1;
                }
                if (((Obj *) iVar7)->unk_34 == 0) {
                    unaff_r6 = (s32 *) ((s16) (unaff_r7[0] + (s16) cl) * 0x44 + ((Unk1 *) data_0214b47c)->unk_1c);
                } else if (((Obj *) iVar7)->unk_34 == 1) {
                    unaff_r6 =
                        (s32 *) ((s16) ((unaff_r7[0] + sVar3 - 1) - (s16) cl) * 0x44 + ((Unk1 *) data_0214b47c)->unk_1c);
                }
                *pl = *(T3 *) unaff_r6;
                if (li == ((Unk3 *) param_1)->unk_464 - 1) {
                    local_40 = local_34;
                }
                if (li == ((Unk3 *) param_1)->unk_464) {
                    local_4c = *pl;
                }
                iVar11 = func_02092df4((u32) data_0214b480, (s32 *) pl, k10);
                if (iVar11 != 0) {
                    dp    = *(u8 **) &data_02153720;
                    bVar4 = 1;
                    if ((((Unk4 *) dp)->unk_84 & 2) != 0) {
                        ((Unk3 *) param_1)->unk_468 = ((Unk3 *) param_1)->unk_468 + 200;
                    } else {
                        ((Unk3 *) param_1)->unk_468 = ((Unk3 *) param_1)->unk_468 + 10;
                    }
                    iVar11 = func_02027e14(param_1, 1);
                    if ((((Unk3 *) param_1)->unk_468 > 1000 - iVar11) &&
                        (iVar11 = func_02027e14(param_1, 1), ((Unk3 *) param_1)->unk_468 < 0x4b0 - iVar11)) {
                        iVar11                      = func_02027e14(param_1, 1);
                        ((Unk3 *) param_1)->unk_468 = 0x4b0 - iVar11;
                    }
                    if (((Unk3 *) param_1)->unk_46c == 0) {
                        if (((li < ((Unk3 *) param_1)->unk_464) && (2 < li)) &&
                            (((Unk3 *) param_1)->unk_464 < unaff_r7[1] - 2)) {
                            ((Unk3 *) param_1)->unk_46c = 1;
                        }
                    } else if (li > ((Unk3 *) param_1)->unk_464) {
                        ((Unk3 *) param_1)->unk_46c = 0;
                    }
                }
                li = (s16) (li + 1);
            } while (li < unaff_r7[1]);
        }
        if (!bVar4) {
            ((Unk3 *) param_1)->unk_468 = ((Unk3 *) param_1)->unk_468 - 0x14;
        }
        if (((Unk3 *) param_1)->unk_468 < 0) {
            ((Unk3 *) param_1)->unk_468 = 0;
        }
        if (((Unk3 *) param_1)->unk_46c != 0) {
            *(T3 *) (param_1 + 0x278) = local_40;
            *(T3 *) (param_1 + 0x26c) = *(T3 *) (param_1 + 0x278);
        } else {
            *(T3 *) (param_1 + 0x278) = local_4c;
            *(T3 *) (param_1 + 0x26c) = *(T3 *) (param_1 + 0x278);
        }
        iVar8 = func_02027e14(param_1, 1);
        if (iVar8 >= 1000) {
            uVar9  = func_020280ec(param_1);
            iVar8  = func_02027e14(param_1, 1);
            uVar10 = func_02038270(param_1, iVar8);
            iVar8  = func_02036a60(param_1, 0x100, uVar10);
            bVar1  = iVar8 < ((s32) (((s64) ((s64) (s32) uVar9 * 0x1000) + 0x800) >> 12));
        } else if (((((Unk3 *) param_1)->unk_464 <= 2) || (((Unk3 *) param_1)->unk_464 >= unaff_r7[1] - 2)) ||
                   (iVar8 = func_02027e14(param_1, 1), 1000 < ((Unk3 *) param_1)->unk_468 + iVar8)) {
            func_0203e280(param_1, 3, 0);
            uVar9  = func_020280ec(param_1);
            iVar8  = func_02027e14(param_1, 1);
            uVar10 = func_02038270(param_1, iVar8);
            iVar8  = func_02036a60(param_1, 0x100, uVar10);
            bVar1  = iVar8 < ((s32) (((s64) ((s64) (s32) uVar9 * 0x1000) + 0x800) >> 12));
        } else {
            func_0203e280(param_1, 0, 0x161);
            iVar8 = func_02034c88(param_1);
            func_0203e280(param_1, 3, iVar8);
            func_02026b54(param_1);
        }
        if (bVar1) {
            if (((Unk3 *) param_1)->unk_464 == (s32) unaff_r7[1] >> 1) {
                uVar9                  = *(u32 *) data_0214b484 * 0x10dcd + 1;
                *(u32 *) data_0214b484 = uVar9;
                iVar8                  = func_02027e14(param_1, 1);
                if (iVar8 + 2000 < (s32) (u16) (((u32) (u16) uVar9 * 4000) >> 16)) {
                    ((Unk3 *) param_1)->unk_46c = 1;
                }
            }
            if (((Unk3 *) param_1)->unk_46c != 0) {
                ((Unk3 *) param_1)->unk_464 = ((Unk3 *) param_1)->unk_464 - 1;
                if (((Unk3 *) param_1)->unk_464 == 1) {
                    bVar5  = 0;
                    bVar12 = 1;
                }
                if (((Unk3 *) param_1)->unk_464 <= 0) {
                    bVar2 = 1;
                }
            } else {
                uVar9 = 1u << (u32) ((Unk3 *) param_1)->unk_464;
                if ((((Unk3 *) param_1)->unk_470 & uVar9) == 0) {
                    ((Unk3 *) param_1)->unk_470 = ((Unk3 *) param_1)->unk_470 | uVar9;
                    func_02027db0(param_1, 1, 0xf);
                }
                ((Unk3 *) param_1)->unk_464 = ((Unk3 *) param_1)->unk_464 + 1;
                if (((Unk3 *) param_1)->unk_464 == unaff_r7[1] - 1) {
                    if (*(s16 *) (u8 *) data_02153700 == 0 || ((Obj *) iVar7)->unk_20 != -1) {
                        bVar5 = 1;
                    } else {
                        bVar5 = 0;
                    }
                    bVar12 = 1;
                }
                if (((Unk3 *) param_1)->unk_464 >= unaff_r7[1]) {
                    bVar2 = 1;
                }
            }
        }
    }
    func_02029204(param_1);
    if (bVar12) {
        uVar10 = func_ov005_0215c3f4(param_1, iVar7, 1, 1);
        switch (uVar10) {
            case 0:
                break;
            case 1:
                if (bVar5) {
                    ((Unk5 *) data_0214b484)->unk_2e = 3;
                    iVar8                            = (s32) data_0214b484;
                    ((Unk2 *) iVar8)->unk_2c         = ((Unk2 *) iVar8)->unk_2c + 1;
                    if (((Unk2 *) iVar8)->unk_2c >= 5) {
                        func_020af298(3);
                    } else {
                        func_020af298(2);
                    }
                } else {
                    ((Unk5 *) data_0214b484)->unk_2e = 4;
                    ((Unk5 *) data_0214b484)->unk_2c = 0;
                    func_020af298(1);
                }
                break;
            case 2:
                ((Unk5 *) data_0214b484)->unk_2e = 4;
                ((Unk5 *) data_0214b484)->unk_2c = 0;
                func_020af298(1);
                break;
            case 3:
                break;
            case 4:
                ((Unk5 *) data_0214b484)->unk_2e = 9;
                ((Unk5 *) data_0214b484)->unk_2c = 0;
                func_020af298(1);
                break;
        }
    }
    if (!bVar2) {
        return;
    }
    func_ov005_0215c3f4(param_1, iVar7, 0, 0);
    ((Unk3 *) param_1)->unk_b0 = ((Unk3 *) param_1)->unk_b0 | 1;
    func_ov005_0215cf60(param_1);
}
