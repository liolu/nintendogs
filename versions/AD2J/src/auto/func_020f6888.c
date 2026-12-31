/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0207b814 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02142b9c[];
extern u8 data_02142ba8[];
extern u8 data_02142bb4[];
extern u8 data_02142bcc[];
extern u8 data_02142be0[];
extern u8 data_02142bec[];
extern u8 data_02142c00[];
extern u8 data_02142c14[];
extern u8 data_02142c18[];
extern u8 data_02142b58[];
extern u8 data_02142b38[];
extern u8 data_02142b48[];
extern u8 data_02142ae0[];
extern u8 data_02142aec[];

typedef struct {
    u8 pad_0[0x78];
    u16 unk_78;
    u8 pad_7a[0x5c6];
    s32 unk_640;
    s32 unk_644;
} Unk2;

typedef struct {
    u8 pad_0[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 pad_0[0xa8];
    s32 unk_a8;
    u8 pad_ac[0x10];
    s32 unk_bc;
    u8 pad_c0[0x33f0];
    s32 unk_34b0;
    s32 unk_34b4;
    u8 pad_34b8[0x6e4];
    s32 unk_3b9c;
    u8 pad_3ba0[0x104];
    s32 unk_3ca4;
    u8 pad_3ca8[0x76f8];
    s32 unk_b3a0;
    s32 unk_b3a4;
    u8 pad_b3a8[0x100];
    s32 unk_b4a8;
    s32 unk_b4ac;
    u8 pad_b4b0[0x1390];
} Obj;

extern u8 *data_021554e8;
extern u8 data_02142af4[];

extern void func_020ef708();
extern u32 func_020ef630(s32 a, void *b);
extern void func_020f3964(s32 a, u32 b);
extern void func_020f3998(s32 a, u32 b);
extern void func_020f37a8(s32 a, u32 b);
extern void func_020f374c(s32 a, u32 b);
extern void func_020f3930(s32 a, u32 b);
extern void func_020de60c(s32 a, void *b, void *c, void *d, void *e);
extern void func_020f2b14(s32 a, s32 b);
extern void func_020f6fe8(s32 p);
extern void func_020e38ac(void);
extern u32 func_020f3714(s32 a);
extern u32 func_020f3730(s32 a);
extern u32 func_020f36f8(s32 a);
extern u32 func_020e344c(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020e379c(u32 a, s32 b);
extern void func_020e338c(s32 a, u32 b, s32 c);
extern s32 func_01ffda04(s32 a);
extern u32 func_02031a34(s32 a);
extern u32 func_02031abc(s32 a);
extern void func_020e2ce4(s32 a, u32 b, s32 c, s32 d, u32 e);
extern s32 func_02104904(u32 a);
extern void func_020f8818(void *p, s32 a, void *b, s32 c, s32 d, s32 e, s32 f);
extern void func_020f8570(void *p);
extern void func_020e9d94(s32 a);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern void func_020f67d4(s32 p);
extern void func_020f802c(void *p);
extern void func_020ea240(void);
extern void func_020e8de4(void);
extern void func_020f7f80(void *p, s32 a);

extern s32 func_02102d44(void);

void func_020f6888(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s16 *psVar9;
    s32 iVar5;
    s32 iVar2;
    Unk2 *iVar3;
    u32 iVar4;
    s32 iVar6;
    u16 *puVar8;
    s16 sVar1;

    psVar9 = (s16 *) ((u8 *) param_1 + 0x924);
    func_020ef708(0x1b, psVar9, param_3, param_4);
    if (((Obj *) data_021554e8)->unk_a8 == 3) {
        func_020ef708(0x1a);
    }
    iVar2 = func_020ef630(0x1b, data_02142b9c);
    iVar3 = (Unk2 *) func_020ef630(0x1b, data_02142ba8);
    iVar4 = func_020ef630(0x1b, data_02142bb4);
    iVar5 = func_020ef630(0x1b, data_02142bcc);
    iVar6 = func_020ef630(0x1b, data_02142be0);
    func_020f3964(2, iVar2);
    func_020f3998(2, (s32) iVar3);
    func_020f37a8(2, iVar4);
    func_020f374c(2, iVar5);
    func_020f3930(2, iVar6);
    if (((Obj *) data_021554e8)->unk_bc == 0x22) {
        ((Obj *) data_021554e8)->unk_b3a0 = 5;
        ((Obj *) data_021554e8)->unk_b3a4 = 1;
    } else {
        ((Obj *) data_021554e8)->unk_b3a0 = 1;
        ((Obj *) data_021554e8)->unk_b3a4 = 1;
    }
    func_020de60c(0x1b, data_02142bec, data_02142c00, data_02142c14, data_02142c18);
    func_020f2b14(2, 2);
    {
        s32 k;
        u32 *puVar7;

        k             = 0;
        param_1[0]    = 0;
        param_1[0xbd] = 0;
        param_1[0xc0] = 0;
        puVar7        = param_1 + 3;
        do {
            k       = k + 1;
            *puVar7 = 0;
            puVar7  = puVar7 + 1;
        } while (k < 3);
    }
    ((Unk1 *) psVar9)->unk_04 = 0;
    psVar9[0]                 = (s16) func_02102d44();
    param_1[0xc1]             = 1;
    func_020f6fe8((s32) param_1);
    func_020e38ac();
    {
        s32 k;
        u32 e2;
        u32 e3;

        e2    = func_020f3714(2);
        e3    = func_020f3730(2);
        iVar4 = func_020f36f8(2);
        k     = 0;
        do {
            iVar6 = func_020e344c(0, e2, e3, k + 0x17, ((Obj *) data_021554e8)->unk_34b0);
            func_020e379c(iVar6, 0);
            func_020e338c(0, iVar6, 0xe);
            k = k + 1;
        } while (k < 3);
    }
    iVar2 = 0;
    do {
        iVar3 = (Unk2 *) (func_01ffda04((s16) iVar2));
        if ((s32) iVar3 != 0) {
            puVar8 = (u16 *) func_02031a34((s32) iVar3);
            if (puVar8 != 0) {
                iVar3 = (Unk2 *) func_02031abc((s32) iVar3);
                if (iVar3->unk_640 == 0xffff && iVar3->unk_644 == 0xffff) {
                    func_020e2ce4(0, iVar4, iVar2 + 0x17, iVar2 + 3, (u32) puVar8);
                } else {
                    iVar3 = (Unk2 *) func_02104904((s32) iVar3);
                    if ((s32) iVar3 != 0) {
                        func_020e2ce4(0, iVar4, iVar2 + 0x17, iVar2, (u32) puVar8);
                    } else {
                        func_020e2ce4(0, iVar4, iVar2 + 0x17, iVar2 + 6, (u32) puVar8);
                    }
                }
            }
        }
        iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    func_020f8818(param_1 + 0x8d, 2, data_02142b58, 3, 0x132, 0x98, 0x10);
    func_020f8818(param_1 + 0x95, 2, data_02142b38, 4, -50, 0x98, 0x10);
    func_020f8818(param_1 + 0x9d, 2, data_02142b48, 5, 0x132, 0x4b, 0x10);
    func_020f8818(param_1 + 0xa5, 2, data_02142af4, 0xf, -45, 0x12, 0x10);
    func_020f8818(param_1 + 0xad, 2, data_02142ae0, 0x11, -45, 0x39, 0x10);
    func_020f8818(param_1 + 0xb5, 2, data_02142aec, 9, -26, 0x59, 0x10);
    *(u16 *) (param_1 + 0xa9) = 0;
    *(u16 *) (param_1 + 0xb1) = 0;
    func_020e9d94(0);
    *(u16 *) (param_1 + 0xb9) = 0;
    func_020f8570(param_1 + 0x8d);
    func_020f8570(param_1 + 0x95);
    func_020f8570(param_1 + 0x9d);
    func_020f8570(param_1 + 0xa5);
    func_020f8570(param_1 + 0xad);
    func_020f8570(param_1 + 0xb5);
    func_020f309c(2, 9, 1);
    func_020f309c(2, 10, 0);
    func_020f67d4((s32) param_1);
    {
        s32 k;
        s32 bVar11;
        u32 *piVar10;

        k       = 0;
        piVar10 = param_1 + 0x60;
        do {
            bVar11 = 0;
            iVar3  = (Unk2 *) (func_01ffda04((s16) k));
            if ((s32) iVar3 != 0) {
                iVar3 = (Unk2 *) func_02031abc((s32) iVar3);
                if (iVar3->unk_78 != 0) {
                    iVar4 = func_02104904((s32) iVar3);
                    if (iVar4 != 0) {
                        bVar11 = 1;
                    } else if (iVar3->unk_640 != 0xffff || iVar3->unk_644 != 0xffff) {
                        bVar11 = 1;
                    }
                }
            }
            if (bVar11) {
                func_020f309c(2, (u16) (k + 0x1a), 0);
            } else {
                func_020f802c(piVar10);
                func_020f309c(2, (u16) (k + 0x17), 0);
            }
            k       = k + 1;
            piVar10 = piVar10 + 0xf;
        } while (k < 3);
    }
    func_020ea240();
    func_020e8de4();
    if (((Obj *) data_021554e8)->unk_a8 != 0) {
        return;
    }
    sVar1 = psVar9[0];
    switch (sVar1) {
        case 0:
            func_020f7f80(param_1 + 6, 0);
            ((Obj *) data_021554e8)->unk_3b9c = 1;
            func_020f309c(2, 0x11, 0);
            func_020f7f80(param_1 + 0x15, 0);
            return;
        case 1:
            func_020f7f80(param_1 + 6, 1);
            ((Obj *) data_021554e8)->unk_3b9c = 1;
            func_020f309c(2, 0x11, 0);
            func_020f7f80(param_1 + 0x15, 0);
            return;
        case 2:
            func_020f7f80(param_1 + 6, 1);
            ((Obj *) data_021554e8)->unk_3b9c = 0;
            func_020f309c(2, 0x11, 1);
            func_020f7f80(param_1 + 0x15, 1);
            return;
    }
}
