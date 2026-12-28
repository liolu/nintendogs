/* compiler: 1.2/base */
/* func_020ddf60 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02146f14[];
extern u8 data_02146f20[];
extern u8 data_02146f2c[];
extern u8 data_02146f44[];
extern u8 data_02146f58[];
extern u8 data_02146f64[];
extern u8 data_02146f78[];
extern u8 data_02146f8c[];
extern u8 data_02146f90[];
extern u8 data_02146ed0[];
extern u8 data_02146eb0[];
extern u8 data_02146ec0[];
extern u8 data_02146e58[];
extern u8 data_02146e64[];

typedef struct {
    u8 unk_00[0x78];
    u16 unk_78;
    u8 unk_7a[0x5c6];
    s32 unk_640;
    s32 unk_644;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0x10];
    s32 unk_bc;
    u8 unk_c0[0x4784];
    s32 unk_4844;
    u8 unk_4848[0x7ec];
    s32 unk_5034;
    u8 unk_5038[0x7800];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

extern u8 *data_02159eb4;
extern u8 data_02146e6c[];

extern void func_020ff1b4();
extern u32 func_020ff0dc(s32 a, void *b);
extern void func_0210350c(s32 a, u32 b);
extern void func_02103540(s32 a, u32 b);
extern void func_0210334c(s32 a, u32 b);
extern void func_021032f0(s32 a, u32 b);
extern void func_021034d8(s32 a, u32 b);
extern void func_020ed458(s32 a, void *b, void *c, void *d, void *e);
extern void func_02102608(s32 a, s32 b);
extern void func_02106bcc(s32 p);
extern void func_020f2774(void);
extern u32 func_021032b0(s32 a);
extern u32 func_021032d0(s32 a);
extern u32 func_02103290(s32 a);
extern u32 func_020f2314(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020f2664(u32 a, s32 b);
extern void func_020f2254(s32 a, u32 b, s32 c);
extern s32 func_01ffdb08(s32 a);
extern u32 func_020280e4(s32 a);
extern u32 func_0202816c(s32 a);
extern void func_020f1ba4(s32 a, u32 b, s32 c, s32 d, u32 e);
extern s32 func_020d0298(u32 a);
extern void func_021083fc(void *p, s32 a, void *b, s32 c, s32 d, s32 e, s32 f);
extern void func_02108154(void *p);
extern void func_020f9640(s32 a);
extern void func_02102c14(s32 a, s32 b, s32 c);
extern void func_021063a0(s32 p);
extern void func_02107c10(void *p);
extern void func_020f9aec(void);
extern void func_020f85c8(void);
extern void func_02107b64(void *p, s32 a);

extern s32 func_020ce6b4(void);

void func_02106454(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s16 *psVar9;
    s32 iVar5;
    s32 iVar2;
    Unk2 *iVar3;
    u32 iVar4;
    s32 iVar6;
    u16 *puVar8;
    s16 sVar1;

    psVar9 = (s16 *) ((u8 *) param_1 + 0x1cb8);
    func_020ff1b4(0x1b, psVar9, param_3, param_4);
    if (((Obj *) data_02159eb4)->unk_a8 == 3) {
        func_020ff1b4(0x1a);
    }
    iVar2 = func_020ff0dc(0x1b, data_02146f14);
    iVar3 = (Unk2 *) func_020ff0dc(0x1b, data_02146f20);
    iVar4 = func_020ff0dc(0x1b, data_02146f2c);
    iVar5 = func_020ff0dc(0x1b, data_02146f44);
    iVar6 = func_020ff0dc(0x1b, data_02146f58);
    func_0210350c(2, iVar2);
    func_02103540(2, (s32) iVar3);
    func_0210334c(2, iVar4);
    func_021032f0(2, iVar5);
    func_021034d8(2, iVar6);
    if (((Obj *) data_02159eb4)->unk_bc == 0x22) {
        ((Obj *) data_02159eb4)->unk_c838 = 5;
        ((Obj *) data_02159eb4)->unk_c83c = 1;
    } else {
        ((Obj *) data_02159eb4)->unk_c838 = 1;
        ((Obj *) data_02159eb4)->unk_c83c = 1;
    }
    func_020ed458(0x1b, data_02146f64, data_02146f78, data_02146f8c, data_02146f90);
    func_02102608(2, 2);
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
    psVar9[0]                 = (s16) func_020ce6b4();
    param_1[0xc1]             = 1;
    func_02106bcc((s32) param_1);
    func_020f2774();
    {
        s32 k;
        u32 e2;
        u32 e3;

        e2    = func_021032b0(2);
        e3    = func_021032d0(2);
        iVar4 = func_02103290(2);
        k     = 0;
        do {
            iVar6 = func_020f2314(0, e2, e3, k + 0x17, ((Obj *) data_02159eb4)->unk_4844);
            func_020f2664(iVar6, 0);
            func_020f2254(0, iVar6, 0xe);
            k = k + 1;
        } while (k < 3);
    }
    iVar2 = 0;
    do {
        iVar3 = (Unk2 *) (func_01ffdb08((s16) iVar2));
        if ((s32) iVar3 != 0) {
            puVar8 = (u16 *) func_020280e4((s32) iVar3);
            if (puVar8 != 0) {
                iVar3 = (Unk2 *) func_0202816c((s32) iVar3);
                if (iVar3->unk_640 == 0xffff && iVar3->unk_644 == 0xffff) {
                    func_020f1ba4(0, iVar4, iVar2 + 0x17, iVar2 + 3, (u32) puVar8);
                } else {
                    iVar3 = (Unk2 *) func_020d0298((s32) iVar3);
                    if ((s32) iVar3 != 0) {
                        func_020f1ba4(0, iVar4, iVar2 + 0x17, iVar2, (u32) puVar8);
                    } else {
                        func_020f1ba4(0, iVar4, iVar2 + 0x17, iVar2 + 6, (u32) puVar8);
                    }
                }
            }
        }
        iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    func_021083fc(param_1 + 0x8d, 2, data_02146ed0, 3, 0x132, 0x98, 0x10);
    func_021083fc(param_1 + 0x95, 2, data_02146eb0, 4, -50, 0x98, 0x10);
    func_021083fc(param_1 + 0x9d, 2, data_02146ec0, 5, 0x132, 0x4b, 0x10);
    func_021083fc(param_1 + 0xa5, 2, data_02146e6c, 0xf, -45, 0x12, 0x10);
    func_021083fc(param_1 + 0xad, 2, data_02146e58, 0x11, -45, 0x39, 0x10);
    func_021083fc(param_1 + 0xb5, 2, data_02146e64, 9, -26, 0x59, 0x10);
    *(u16 *) (param_1 + 0xa9) = 0;
    *(u16 *) (param_1 + 0xb1) = 0;
    func_020f9640(0);
    *(u16 *) (param_1 + 0xb9) = 0;
    func_02108154(param_1 + 0x8d);
    func_02108154(param_1 + 0x95);
    func_02108154(param_1 + 0x9d);
    func_02108154(param_1 + 0xa5);
    func_02108154(param_1 + 0xad);
    func_02108154(param_1 + 0xb5);
    func_02102c14(2, 9, 1);
    func_02102c14(2, 10, 0);
    func_021063a0((s32) param_1);
    {
        s32 k;
        s32 bVar11;
        u32 *piVar10;

        k       = 0;
        piVar10 = param_1 + 0x60;
        do {
            bVar11 = 0;
            iVar3  = (Unk2 *) (func_01ffdb08((s16) k));
            if ((s32) iVar3 != 0) {
                iVar3 = (Unk2 *) func_0202816c((s32) iVar3);
                if (iVar3->unk_78 != 0) {
                    iVar4 = func_020d0298((s32) iVar3);
                    if (iVar4 != 0) {
                        bVar11 = 1;
                    } else if (iVar3->unk_640 != 0xffff || iVar3->unk_644 != 0xffff) {
                        bVar11 = 1;
                    }
                }
            }
            if (bVar11) {
                func_02102c14(2, (u16) (k + 0x1a), 0);
            } else {
                func_02107c10(piVar10);
                func_02102c14(2, (u16) (k + 0x17), 0);
            }
            k       = k + 1;
            piVar10 = piVar10 + 0xf;
        } while (k < 3);
    }
    func_020f9aec();
    func_020f85c8();
    if (((Obj *) data_02159eb4)->unk_a8 != 0) {
        return;
    }
    sVar1 = psVar9[0];
    switch (sVar1) {
        case 0:
            func_02107b64(param_1 + 6, 0);
            ((Obj *) data_02159eb4)->unk_5034 = 1;
            func_02102c14(2, 0x11, 0);
            func_02107b64(param_1 + 0x15, 0);
            return;
        case 1:
            func_02107b64(param_1 + 6, 1);
            ((Obj *) data_02159eb4)->unk_5034 = 1;
            func_02102c14(2, 0x11, 0);
            func_02107b64(param_1 + 0x15, 0);
            return;
        case 2:
            func_02107b64(param_1 + 6, 1);
            ((Obj *) data_02159eb4)->unk_5034 = 0;
            func_02102c14(2, 0x11, 1);
            func_02107b64(param_1 + 0x15, 1);
            return;
    }
}
