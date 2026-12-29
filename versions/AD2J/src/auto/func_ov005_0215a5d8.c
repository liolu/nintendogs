/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov006_0215fb74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98[0x9];
    s8 unk_a1;
    u8 unk_a2[0x3ce];
    s32 unk_468;
    s32 unk_46c;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
    u8 *unk_30;
    s32 unk_34;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern u32 data_0214a66c;
extern u32 data_0214a670;
extern u32 data_021554c8;
extern u32 data_0214a674;

extern u8 *func_0203f948(u8 *p);
extern u8 *func_02015d64(u8 *p, s32 a);
extern s32 func_020cdbf8(u8 *p, u8 *q, s32 n);
extern void func_02042854(u8 *p);
extern void func_02040934(u8 *p, s32 a);
extern void func_ov005_0215ab0c(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern void func_02030018(u8 *p);
extern s32 func_0203178c(u8 *p, s32 a);
extern s32 func_0203be4c(u8 *p);
extern void func_0209924c(u8 *a, s32 *b, s32 *c);
extern s32 func_02013804(s32 *a, s32 *b);
extern void func_0202f754(u8 *p);
extern s32 func_0201349c(u8 *a, s32 *b);
extern s32 func_02031a64(u8 *p);
extern void func_ov005_0215b234(u8 *p, s32 a, s32 b, s32 c);
extern void func_ov005_0215bda0(u8 *p);
extern void func_0202e9ac(u8 *p, s32 a, s32 b, u32 c);
extern s32 func_0203eb18(u8 *p);
extern void func_020304cc(u8 *p);
extern void func_02047c30(u8 *p, s32 a);
extern void func_0203007c(u8 *p);
extern s32 func_0203ea20(u8 *p, s32 a);

void func_ov005_0215a5d8(u8 *param_1, s32 param_2, s16 param_3, s16 param_4, s32 param_5, s32 param_6) {
    s16 sVar1;
    s32 bVar2;
    s32 iVar3;
    u32 uVar7;
    s32 iVar4;
    s32 iVar5;
    s32 uVar6;
    u32 uLcg;
    u32 uVar8;
    s32 aiStack_30[4];
    u8 uVar9;
    s16 *unaff_r5;
    u8 *unaff_r4;
    s32 off;
    s16 k3;
    s8 k1;

    iVar3 = (s32) func_0203f948(param_1);
    if (iVar3 == 0) {
        goto Lfalse;
    }
    iVar4 = (s32) func_02015d64(((Obj *) iVar3)->unk_30, (s16) ((Obj *) iVar3)->unk_2c);
    if (iVar4 == 0) {
        goto Lfalse;
    }
    off      = (s16) ((Unk1 *) iVar4)->unk_20 * 0x24;
    unaff_r5 = (s16 *) (*(u8 **) (*(u8 **) &data_0214a66c + 0x18) + off);
    if (unaff_r5 != NULL) {
        bVar2 = 1;
        goto Lchk;
    }
Lfalse:
    bVar2 = 0;
Lchk:
    if (bVar2) {
        sVar1 = unaff_r5[1];
        if (0 > param_4) {
            param_4 = 0;
        }
        if (param_4 >= sVar1) {
            param_4 = (s16) (sVar1 - 1);
        }
        if (((Obj *) iVar3)->unk_34 == 0) {
            unaff_r4 = (u8 *) (*(s32 *) (*(u8 **) &data_0214a66c + 0x1c) + (s16) (unaff_r5[0] + param_4) * 0x44);
        } else if (((Obj *) iVar3)->unk_34 == 1) {
            unaff_r4 = (u8 *) (*(s32 *) (*(u8 **) &data_0214a66c + 0x1c) + (s16) ((unaff_r5[0] + sVar1 - 1) - param_4) * 0x44);
        }
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
    if (bVar2) {
        iVar4 = func_020cdbf8(*(u8 **) &data_0214a670, unaff_r4, 0x19000);
        switch (((Unk2 *) param_1)->unk_46c) {
            case 0:
                *(T3 *) (param_1 + 0x26c) = *(T3 *) unaff_r4;
                func_02042854(param_1);
                func_02040934(param_1, 0x100);
                if (((Unk2 *) param_1)->unk_a1 == 0) {
                    func_ov005_0215ab0c(param_1);
                }
                if (iVar4 != 0) {
                    if ((*(u16 *) (*(u8 **) &data_021554c8 + 0x84) & 2) == 0) {
                        goto Lplus10;
                    }
                    ((Unk2 *) param_1)->unk_468 = *(s32 *) (0x48c + param_1) + 200;
                    if (param_5 != 0) {
                        func_02047bf8(param_1, 0, 0x11);
                        func_02030018(param_1);
                    }
                    k3                               = 3;
                    uLcg                             = *(u32 *) *(u8 **) &data_0214a674 * 0x10dcd + 1;
                    *(u32 *) *(u8 **) &data_0214a674 = uLcg;
                    if ((u16) ((((u32) (u16) uLcg * k3) >> 16)) == 0) {
                        ((Unk2 *) param_1)->unk_93 = (u8) (k3);
                        ((Unk2 *) param_1)->unk_97 = (u8) (0);
                    }
                    goto Lafter;
                Lplus10:
                    ((Unk2 *) param_1)->unk_468 = ((Unk2 *) param_1)->unk_468 + 10;
                }
            Lafter:
                iVar3 = func_0203178c(param_1, param_2);
                if (((Unk2 *) param_1)->unk_468 + iVar3 > 1000) {
                    func_02047bf8(param_1, 0, 0x11);
                    k1 = 1;
                    func_02047bf8(param_1, 1, k1);
                    func_02030018(param_1);
                    ((Unk2 *) param_1)->unk_93  = (u8) (2);
                    ((Unk2 *) param_1)->unk_46c = 3;
                    return;
                }
                bVar2 = func_0203be4c(param_1);
                if (bVar2) {
                    func_0209924c(unaff_r4, (s32 *) (param_1 + 0x2a0), aiStack_30);
                    bVar2 = func_02013804(aiStack_30, (s32 *) (param_1 + 0x1a4));
                    if (bVar2 == 0) {
                        return;
                    }
                    func_02047bf8(param_1, 0, 0x166);
                    func_0202f754(param_1);
                    ((Unk2 *) param_1)->unk_93  = (u8) (0);
                    ((Unk2 *) param_1)->unk_97  = (u8) (0);
                    ((Unk2 *) param_1)->unk_46c = 2;
                    return;
                }
                if (iVar4 != 0) {
                    return;
                }
                if (param_6 == 0) {
                    return;
                }
                if ((*(u16 *) (*(u8 **) &data_021554c8 + 0x84) & 1) == 0) {
                    return;
                }
                func_02047bf8(param_1, 0, 0x12);
                func_0203007c(param_1);
                ((Unk2 *) param_1)->unk_46c = 1;
                return;
            case 1:
                iVar5                     = (s32) * (u8 **) &data_0214a674;
                *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar5 + 0x70);
                func_02042854(param_1);
                func_02040934(param_1, 0x310);
                if (iVar4 != 0) {
                    func_02047bf8(param_1, 0, 0x11);
                    func_02030018(param_1);
                    ((Unk2 *) param_1)->unk_46c = 0;
                    return;
                }
                iVar4 = func_0201349c(unaff_r4, (s32 *) (param_1 + 0x2a0));
                iVar5 = func_02031a64(param_1);
                if (iVar4 <= iVar5 * 0xa9) {
                    return;
                }
                func_ov005_0215b234(param_1, iVar3, 0, 1);
                func_ov005_0215bda0(param_1);
                return;
            case 2:
                *(T3 *) (param_1 + 0x26c) = *(T3 *) unaff_r4;
                func_02042854(param_1);
                func_02040934(param_1, 0x100);
                uVar6 = func_02031a64(param_1);
                func_0202e9ac(param_1, 9, 0x11, (u32) ((((s64) (-630) * (s64) uVar6) + 0x800) >> 12));
                iVar3 = func_0203eb18(param_1);
                if (iVar3 == 0) {
                    return;
                }
                func_02047bf8(param_1, 0, 0);
                func_020304cc(param_1);
                ((Unk2 *) param_1)->unk_46c = 0;
                return;
            case 3:
                bVar2 = func_0203be4c(param_1);
                if (!bVar2) {
                    iVar3 = func_0203ea20(param_1, 1);
                    if (iVar3 == 0) {
                        return;
                    }
                }
                func_02047c30(param_1, param_3);
                return;
        }
    } else {
        func_ov005_0215bda0(param_1);
    }
}
