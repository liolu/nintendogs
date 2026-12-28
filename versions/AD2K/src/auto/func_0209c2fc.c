/* compiler: 1.2/base */
/* func_0211e5e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021320c4[];

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0x6];
    u16 unk_0a;
} Unk2;

typedef struct {
    u8 unk_00[0x10c];
    u32 unk_10c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u32 *unk_04;
    u8 unk_08[0xc];
    u16 unk_14;
    s16 unk_16;
    u16 unk_18;
    u8 unk_1a[0x24];
    s16 unk_3e;
    u32 unk_40;
} Obj;

extern u32 data_0215c680;
extern u8 data_0215c758[];
extern u8 data_0215c7a8[];
extern u32 data_0215c688;

extern void func_0206cda4(u32 a, u32 *b);
extern void func_0206bfb0(u32 a, u32 b);
extern void func_0206d5bc(u32 *a, u32 b);
extern void func_020a29c4(u32 a);
extern void func_0209bf38(u32 a);
extern void func_0206e4b0(u32 a, u32 *b);
extern void func_020a0d40(u32 a, u32 b, u32 c);
extern void func_020a1c88(void);
extern u32 *func_0206d700(u32 *a, u32 b, u32 c, u32 d, u32 e);
extern void func_0206ce04(u32 *a, u32 b, u32 c, u32 d, u32 e);
extern u32 func_0206d6a8(u32 *a);
extern void func_020a1b60(u32 a);
extern void func_020a200c(u32 a);
extern void func_020a33a4(u32 a, u32 b, u32 c, u32 d);

void func_0209c2fc(u32 param_1) {
    u32 uVar1;
    u32 uVar8;
    u32 *piVar7;
    u32 *piVar6;
    u32 *puVar4;
    s16 *puVar2;
    u32 iVar3;
    Unk2 *pd;

    uVar8  = data_021320c4[param_1 * 6];
    uVar1  = 1u << param_1;
    piVar7 = *(u32 **) &data_0215c680;
    piVar6 = ((Obj *) &data_0215c680)->unk_04;
    func_0206cda4(0, (u32 *) &data_0215c680);
    ((Obj *) &data_0215c680)->unk_18 = (u16) param_1;
    func_0206bfb0(7, (s16) param_1);
    func_0206d5bc(((Obj *) &data_0215c680)->unk_04, (s16) ((Obj *) &data_0215c680)->unk_14);
    ((Obj *) &data_0215c680)->unk_16 = -1;
    func_020a29c4(100);
    puVar2                            = (s16 *) data_0215c758;
    puVar2[0]                         = -1;
    puVar2[3]                         = -1;
    ((Obj *) &data_0215c680)->unk_3e  = -1;
    ((Unk1 *) data_0215c7a8)->unk_10c = 0;
    func_0209bf38(0);
    if (param_1 <= 0x16 && (uVar1 & 0x7fff00) != 0) {
        if (uVar8 != 0xff) {
            func_0206e4b0(uVar8, piVar6);
        }
        if ((uVar1 & 0x1f00) != 0 || (uVar1 & 0x7c0000) != 0) {
            func_0206e4b0(0x37, piVar7);
        } else if ((uVar1 & 0x3e000) != 0) {
            if (((Obj *) &data_0215c680)->unk_40 != 0) {
                func_020a0d40(0x26, 0x7f, 0);
                func_0206e4b0(0x3d, piVar7);
            } else {
                func_0206e4b0(0x37, piVar7);
            }
        }
    } else {
        if (param_1 == 0x18) {
            func_0206e4b0(0x4a, piVar6);
            func_020a1c88();
        }
        if (uVar8 != 0xff) {
            func_0206e4b0(uVar8, piVar7);
        }
    }
    if (param_1 == 0x1c) {
        puVar4 = func_0206d700(piVar7, 0x1400, 0, 0, 0);
        func_0206ce04(puVar4, 0x1400, 0, 32000, 0x3f);
    } else if ((uVar1 & 0x42100) != 0 || param_1 == 6) {
        puVar4 = func_0206d700(piVar7, 0xc00, 0, 0, 0);
        func_0206ce04(puVar4, 0xc00, 0, 32000, 0x32);
    } else if ((uVar1 & 0x3e000) != 0) {
        puVar4 = func_0206d700(piVar7, 0x1800, 0, 0, 0);
        func_0206ce04(puVar4, 0x1800, 0, 32000, 0x37);
    } else if ((uVar1 & 0x7c0000) != 0) {
        puVar4 = func_0206d700(piVar7, 0x1000, 0, 0, 0);
        func_0206ce04(puVar4, 0x1000, 0, 32000, 0x3c);
    }
    pd         = (Unk2 *) ((u8 *) &data_0215c688);
    iVar3      = func_0206d6a8(*(u32 **) &data_0215c680);
    pd->unk_02 = (u16) iVar3;
    pd->unk_0a = 1;
    func_020a1b60(param_1);
    switch ((s32) param_1) {
        case 28:
            func_020a0d40(0x1c, 0x7f, 0);
            break;
        case 30:
            func_020a0d40(0x17, 0x7f, 300);
            func_020a33a4(0x44, 1, 0x7f, 0x3c);
            break;
        case 29:
            func_020a0d40(0x17, 0x7f, 300);
            break;
        case 27:
            func_020a200c(4);
            func_020a0d40(0x7c, 0x7f, 0);
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 31:
            ((Obj *) &data_0215c680)->unk_40 = 0;
            break;
        case 24:
            ((Obj *) &data_0215c680)->unk_40 = 1;
            break;
    }
}
