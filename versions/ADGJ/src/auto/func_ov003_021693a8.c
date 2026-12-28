/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216ea4c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov003_0216ac30[];
extern u32 data_ov003_0216ac3c[];

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk6;

typedef struct {
    u8 unk_00[0x6e];
    s16 unk_6e;
} Unk5;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    u8 unk_6e[0x2];
    s32 unk_70;
} Unk4;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    s32 unk_50;
    u8 unk_54[0x4];
    s32 unk_58;
    s32 unk_5c;
    u8 unk_60[0x4];
    s32 unk_64;
    s32 unk_68;
} Unk3;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
    u8 unk_20[0x74];
    s32 unk_94;
    s32 unk_98;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
    u8 unk_20[0x64];
    u16 unk_84;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x7e];
    s32 unk_a0;
    u8 unk_a4;
    u8 unk_a5[0x3];
    s32 unk_a8;
    s32 unk_ac;
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
    s32 unk_bc;
    u32 unk_c0;
    u32 unk_c4;
    u32 unk_c8;
    s32 unk_cc;
    s32 unk_d0;
    s32 unk_d4;
    s32 unk_d8;
    s16 unk_dc;
    u8 unk_de[0x2];
    s32 unk_e0;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern u8 *data_021554c8;
extern u8 data_021520d0[];
extern u32 data_0212353c[];

extern s32 func_ov003_02168e64(s32 a);
extern s32 func_0204dfbc(s32 a);
extern s32 func_02113fb0(s32 a);
extern void func_02113ce0(void *a, s32 b, s32 c);
extern void func_02082030(u8 *p, s32 a, void *b);
extern void func_020cdc6c(s32 a, void *b, void *c, void *d);
extern s32 func_ov003_02168e9c(void);
extern u32 func_02031a70(s32 a);
extern void func_01ff832c(s32 a, void *b, void *c, void *d);
extern s32 func_0206baec(void);
extern s32 func_02098cb0(s32 a, s32 b);
extern void func_02014f10(void *a, void *b, void *c, void *d, void *e);
extern s32 func_020cdb84(s32 a, void *b, s32 c);
extern void func_020fe748(s32 a, void *b, void *c);
extern void func_0200de18(s32 a, void *b);
extern s32 func_020069bc(void *a, void *b);
extern void func_0209924c(void *a, void *b, void *c);
extern void func_0209911c(void *a, void *b, void *c);
extern void func_02099280(void *a, void *b, void *c);
extern u32 func_02099208(void *a, void *b);
extern void func_02030f94(s32 a, void *b);
extern void func_02030f58(s32 a, void *b);
extern void func_02030f44(s32 a, void *b);
extern void func_02030f30(s32 a, void *b);
extern void func_02082048(u8 *p, s32 a, void *b);
extern void func_02081ffc(u8 *p, s32 a, void *b);
extern void func_02031adc(s32 a);
extern u32 func_02098c44(s32 a);
extern void func_02081f40(u8 *p);
extern void func_02081cc0(u8 *p, s32 a, s32 b);
extern void func_02081b98(u8 *p, s32 a, s32 b);
extern void func_02081564(u8 *p);
extern void func_02081dd4(u8 *p, s32 a);
extern void func_01ffee18(u8 *p);

static inline s32 FXM(s32 v1, s32 v2) {
    return (s32) (((s64) v1 * v2 + 0x800LL) >> 12);
}

void func_ov003_021693a8(u8 *param_1) {
    s32 iVar4;
    s32 iVar5;
    s32 iStack_194;
    s32 iStack_18c;
    s32 iStack_14;
    s32 aiStack_188[3];
    s32 iStack_17c[3];
    s32 uStack_170[3];
    s32 iStack_164[3];
    s32 iStack_158[3];
    s32 iStack_14c[3];
    s32 iStack_140[3];
    s32 aiStack_134[3];
    u32 auStack_128[6];
    s32 iStack_110[3];
    s32 iStack_104[3];
    s32 aiStack_f8[3];
    s32 aiStack_ec[3];
    s32 aiStack_e0[3];
    u32 auStack_d4[6];
    s32 aiStack_bc[3];
    u32 uStack_b0[3];
    u32 uStack_a4[3];
    s32 aiMat[12];
    u32 auStack_68[4];
    u32 auStack_58[4];
    s32 aiStack_48[3];
    u32 uStack_3c[3];
    s32 iStack_30[3];
    s32 iVar12;
    s32 iVar10;
    s32 iVar6;
    s32 iVar7;
    s32 iVar8;
    s32 iVar9;
    s32 iVar13;
    s32 *piVar14;
    s32 iVar14;
    s32 iVar15;
    s32 iVar16;
    u32 uVar7;
    u32 uVar9;
    u32 uVar11;
    s64 lVar1;
    s64 lVar2;

    iVar4 = func_ov003_02168e64(((Obj *) param_1)->unk_dc);
    iVar5 = func_0204dfbc(0);
    if ((((Obj *) param_1)->unk_20 & 1) != 0) {
        return;
    }
    if (iVar4 == 0) {
        return;
    }
    iVar7 = func_02113fb0(iVar4);
    if (iVar7 == -1) {
        iVar7 = 0;
    }
    func_02113ce0(aiStack_188, iVar4, iVar7);
    func_02082030(param_1 + 0x88, 8, aiStack_188);
    if (((Obj *) param_1)->unk_a4 == 1) {
        *(T3 *) iStack_17c = *(T3 *) data_ov003_0216ac30;
        *(T3 *) uStack_170 = *(T3 *) data_ov003_0216ac3c;
        func_020cdc6c(iVar5, param_1 + 0xa8, iStack_17c, uStack_170);
        if (((((Unk1 *) data_021554c8)->unk_84 & 1) == 0) || (func_ov003_02168e9c() == 0)) {
            *(param_1 + 0xa4) = 0;
        }
    } else if (((Obj *) param_1)->unk_a4 == 0) {
        iVar12 = ((Obj *) param_1)->unk_a8;
        iVar10 = iVar12 - aiStack_188[0];
        uVar11 = func_02031a70(iVar4);
        uVar11 = FXM(uVar11, 0x99a);
        iVar8  = uVar11 * 9;
        if (iVar10 > 0) {
            iVar15 = iVar10;
        } else {
            iVar15 = -iVar10;
        }
        if (iVar15 > iVar8) {
            if (iVar10 > 0) {
                iVar12 = aiStack_188[0] + iVar8;
            } else {
                iVar12 = aiStack_188[0] - iVar8;
            }
        }
        iVar10                    = ((Obj *) param_1)->unk_a8;
        iVar8                     = iVar12 - iVar10;
        ((Obj *) param_1)->unk_a8 = iVar10 + (iVar8 / 10);
        if (func_ov003_02168e9c() != 0) {
            u8 *P              = data_021554c8;
            *(T3 *) iStack_164 = *(T3 *) (((Unk2 *) P)->unk_1c + 0x30);
            *(T3 *) iStack_158 = *(T3 *) (((Unk2 *) P)->unk_1c + 0x48);
            iStack_14c[0]      = ((Unk3 *) data_021520d0)->unk_50;
            iStack_14c[1]      = ((Unk3 *) data_021520d0)->unk_5c;
            iStack_14c[2]      = ((Unk3 *) data_021520d0)->unk_68;
            func_01ff832c(0x1000, iStack_158, iStack_164, iStack_140);
            iVar16 = func_0206baec();
            iVar8  = func_0206baec();
            iVar6  = func_02098cb0((s16) ((Unk4 *) iVar16)->unk_6c, (s16) ((Unk5 *) iVar8)->unk_6e);
            func_01ff832c(iVar6, iStack_14c, iStack_140, iStack_140);
            aiStack_134[2] = ((Obj *) param_1)->unk_b0;
            aiStack_134[0] = 0;
            aiStack_134[1] = 0;
            auStack_128[0] = 0;
            auStack_128[1] = 0;
            auStack_128[2] = 0x1000;
            func_02014f10(iStack_140, iStack_164, iStack_140, aiStack_134, auStack_128);
            iVar6 = ((Obj *) param_1)->unk_ac;
            if (iVar6 > iStack_140[1] + (s32) 0xfffff333) {
                iVar8                     = (iStack_140[1] + (s32) 0xfffff333) - iVar6;
                ((Obj *) param_1)->unk_ac = iVar6 + (iVar8 / 10);
            }
            iVar16 = func_0206baec();
            iVar12 = ((Unk4 *) iVar16)->unk_70;
            iVar16 = func_0206baec();
            iVar8  = func_0206baec();
            iVar6  = func_02098cb0((s16) ((Unk4 *) iVar16)->unk_6c, (s16) ((Unk5 *) iVar8)->unk_6e);
            uVar11 = FXM(iVar6, iVar12);
            {
                u8 *P2                  = data_021554c8;
                *(T3 *) &auStack_128[3] = *(T3 *) (((Unk6 *) P2)->unk_1c + 0x30);
                *(T3 *) iStack_110      = *(T3 *) (((Unk6 *) P2)->unk_1c + 0x48);
                iStack_104[0]           = ((Unk3 *) data_021520d0)->unk_4c;
                iStack_104[1]           = ((Unk3 *) data_021520d0)->unk_58;
                iStack_104[2]           = ((Unk3 *) data_021520d0)->unk_64;
                iStack_104[0]           = -iStack_104[0];
                iStack_104[1]           = -iStack_104[1];
                iStack_104[2]           = -iStack_104[2];
            }
            func_01ff832c(0x1000, iStack_110, &auStack_128[3], aiStack_ec);
            func_01ff832c(uVar11, iStack_104, aiStack_ec, aiStack_f8);
            func_01ff832c(-uVar11, iStack_104, aiStack_ec, aiStack_ec);
            aiStack_e0[2] = ((Obj *) param_1)->unk_b0;
            aiStack_e0[0] = 0;
            aiStack_e0[1] = 0;
            auStack_d4[0] = 0;
            auStack_d4[1] = 0;
            auStack_d4[2] = 0x1000;
            func_02014f10(aiStack_f8, &auStack_128[3], aiStack_f8, aiStack_e0, auStack_d4);
            func_02014f10(aiStack_ec, &auStack_128[3], aiStack_ec, aiStack_e0, auStack_d4);
            iVar6 = ((Obj *) param_1)->unk_a8;
            if (iVar6 > aiStack_ec[0] + (s32) 0xfffff333) {
                iVar8                     = (aiStack_ec[0] + (s32) 0xfffff333) - iVar6;
                ((Obj *) param_1)->unk_a8 = iVar6 + (iVar8 / 10);
            } else if (iVar6 < aiStack_f8[0] + 0xccd) {
                iVar8                     = (aiStack_f8[0] + 0xccd) - iVar6;
                ((Obj *) param_1)->unk_a8 = iVar6 + (iVar8 / 10);
            }
        }
        if (((Obj *) param_1)->unk_e0 == 0 && func_ov003_02168e9c() != 0 &&
            (iVar6 = func_020cdb84(iVar5, param_1 + 0xa8, 0xccd), iVar6 != 0)) {
            func_020fe748(func_0206baec(), param_1 + 0xa8, &auStack_d4[3]);
            func_0200de18(5, &auStack_d4[3]);
            *(param_1 + 0xa4) = 1;
        }
    }
    if (((Obj *) param_1)->unk_ac < 0x333) {
        ((Obj *) param_1)->unk_ac = 0x333;
    }
    if (((Obj *) param_1)->unk_e0 != 0) {
        func_02031a70(iVar4);
    }
    func_0209924c(aiStack_188, param_1 + 0xa8, param_1 + 0xcc);
    lVar1 = (s64) ((Obj *) param_1)->unk_cc * ((Obj *) param_1)->unk_cc +
            (s64) ((Obj *) param_1)->unk_d0 * ((Obj *) param_1)->unk_d0 +
            (s64) ((Obj *) param_1)->unk_d4 * ((Obj *) param_1)->unk_d4;
    lVar2 = *(s64 *) data_0212353c;
    if (lVar1 >= lVar2) {
        iVar9 = func_020069bc(param_1 + 0xcc, param_1 + 0xcc);
    } else {
        iVar9 = 0;
    }
    if (iVar9 == 0) {
        *(T3 *) (param_1 + 0xcc) = *(T3 *) (((Unk1 *) data_021554c8)->unk_1c + 0x48);
    }
    uVar9                     = (u32) ((Unk3 *) data_021520d0)->unk_68;
    uVar7                     = (u32) ((Unk3 *) data_021520d0)->unk_5c;
    ((Obj *) param_1)->unk_c0 = (u32) ((Unk3 *) data_021520d0)->unk_50;
    ((Obj *) param_1)->unk_c4 = uVar7;
    ((Obj *) param_1)->unk_c8 = uVar9;
    func_0209911c(param_1 + 0xc0, param_1 + 0xcc, param_1 + 0xb4);
    lVar1 = (s64) ((Obj *) param_1)->unk_b4 * ((Obj *) param_1)->unk_b4 +
            (s64) ((Obj *) param_1)->unk_b8 * ((Obj *) param_1)->unk_b8 +
            (s64) ((Obj *) param_1)->unk_bc * ((Obj *) param_1)->unk_bc;
    if (lVar1 >= lVar2) {
        iVar9 = func_020069bc(param_1 + 0xb4, param_1 + 0xb4);
    } else {
        iVar9 = 0;
    }
    if (iVar9 == 0) {
        uVar9                     = (u32) ((Unk3 *) data_021520d0)->unk_64;
        uVar7                     = (u32) ((Unk3 *) data_021520d0)->unk_58;
        ((Obj *) param_1)->unk_b4 = (u32) ((Unk3 *) data_021520d0)->unk_4c;
        ((Obj *) param_1)->unk_b8 = uVar7;
        ((Obj *) param_1)->unk_bc = uVar9;
        ((Obj *) param_1)->unk_b4 = -((Obj *) param_1)->unk_b4;
        ((Obj *) param_1)->unk_b8 = -((Obj *) param_1)->unk_b8;
        ((Obj *) param_1)->unk_bc = -((Obj *) param_1)->unk_bc;
    }
    func_0209911c(param_1 + 0xcc, param_1 + 0xb4, param_1 + 0xc0);
    func_01ff832c(0x1000, param_1 + 0xcc, param_1 + 0xa8, aiStack_bc);
    func_02082030(param_1 + 0x88, 0, aiStack_bc);
    if (iVar4 != 0) {
        u32 uVarB;
        s32 iVarA;
        s32 iVarB;

        uVarB = FXM(func_02031a70(iVar4), 0x99a);
        {
            u8 *P = data_021554c8;
            iVarA = ((Unk2 *) P)->unk_94;
            iVarB = ((Unk2 *) P)->unk_98;
        }
        uStack_b0[0] = ((Unk3 *) data_021520d0)->unk_4c;
        uStack_b0[1] = ((Unk3 *) data_021520d0)->unk_58;
        uStack_b0[2] = ((Unk3 *) data_021520d0)->unk_64;
        uStack_a4[0] = ((Unk3 *) data_021520d0)->unk_50;
        uStack_a4[1] = ((Unk3 *) data_021520d0)->unk_5c;
        uStack_a4[2] = ((Unk3 *) data_021520d0)->unk_68;
        uStack_b0[0] = FXM(uStack_b0[0], iVarA);
        uStack_b0[1] = FXM(uStack_b0[1], iVarA);
        uStack_b0[2] = FXM(uStack_b0[2], iVarA);
        uStack_a4[0] = FXM(uStack_a4[0], iVarB);
        uStack_a4[1] = FXM(uStack_a4[1], iVarB);
        uStack_a4[2] = FXM(uStack_a4[2], iVarB);
        func_02099280(uStack_b0, uStack_a4, uStack_b0);
        if (((Obj *) param_1)->unk_a4 == 1 && (s32) func_02099208(uStack_b0, param_1 + 0xcc) < 0 &&
            (100 < iVarA * iVarA + iVarB * iVarB)) {
            ((Obj *) param_1)->unk_a0 = FXM(((Obj *) param_1)->unk_a0, 0x400);
        } else {
            ((Obj *) param_1)->unk_a0 = ((Obj *) param_1)->unk_a0 + ((s32) uVarB >> 5);
            if (((Obj *) param_1)->unk_a0 > (s32) uVarB) {
                ((Obj *) param_1)->unk_a0 = uVarB;
            }
        }
        ((Obj *) param_1)->unk_d8 = ((Obj *) param_1)->unk_a0 * 9;
        func_02030f94(iVar4, aiMat);
        func_02030f58(iVar4, aiMat + 3);
        func_02030f44(iVar4, aiMat + 6);
        func_02030f30(iVar4, aiMat + 9);
        uVarB         = func_02031a70(iVar4);
        auStack_68[0] = FXM(uVarB, 0xd00);
        uVarB         = func_02031a70(iVar4);
        auStack_68[1] = FXM(uVarB, 0xb00);
        uVarB         = func_02031a70(iVar4);
        auStack_68[2] = FXM(uVarB, 0xe00);
        uVarB         = func_02031a70(iVar4);
        auStack_68[3] = FXM(uVarB, 0xb00);
        iVar13        = 0;
        do {
            auStack_58[iVar13] = FXM(auStack_68[iVar13], auStack_68[iVar13]);
            iVar13             = iVar13 + 1;
        } while (iVar13 < 4);
        iStack_194 = 0;
        iStack_18c = 0;
        iStack_14  = 0;
        do {
            uStack_3c[0] = iStack_18c;
            uStack_3c[1] = iStack_18c;
            uStack_3c[2] = iStack_18c;
            func_02082048(param_1 + 0x88, iStack_194, aiStack_48);
            iVar14  = iStack_14;
            piVar14 = aiMat;
            do {
                func_0209924c(aiStack_48, piVar14, iStack_30);
                if (iStack_30[1] < 0) {
                    iStack_30[1] = -iStack_30[1];
                }
                if (iStack_30[2] < 0) {
                    iStack_30[2] = -iStack_30[2];
                }
                iVar6 = FXM(iStack_30[2], iStack_30[2]) + (FXM(iStack_30[0], iStack_30[0]) + FXM(iStack_30[1], iStack_30[1]));
                if (iVar6 < (s32) auStack_58[iVar14]) {
                    uVar7 = func_02098c44(iVar6);
                    iVar6 = func_02098cb0(auStack_68[iVar14], uVar7);
                    func_01ff832c(iVar6, iStack_30, uStack_3c, uStack_3c);
                }
                iVar14  = iVar14 + 1;
                piVar14 = piVar14 + 3;
            } while (iVar14 < 4);
            uStack_3c[0] = FXM(uStack_3c[0], 0x200);
            uStack_3c[1] = FXM(uStack_3c[1], 0x200);
            uStack_3c[2] = FXM(uStack_3c[2], 0x200);
            func_02081ffc(param_1 + 0x88, iStack_194, uStack_3c);
            iStack_194 = iStack_194 + 1;
        } while (iStack_194 < 8);
        if (((Obj *) param_1)->unk_e0 == 0 && func_ov003_02168e9c() != 0) {
            func_02031adc(iVar4);
        }
    }
    func_02081f40(param_1 + 0x88);
    func_02081cc0(param_1 + 0x88, 0xfd7, 0x7b);
    func_02081b98(param_1 + 0x88, 0x19a, 0xccd);
    func_02081564(param_1 + 0x88);
    func_02081dd4(param_1 + 0x88, 0xcd);
    func_01ffee18(param_1);
}
