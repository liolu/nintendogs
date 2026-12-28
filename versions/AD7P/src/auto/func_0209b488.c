/* compiler: 1.2/base */
/* func_0209b18c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021305f4[];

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

extern u32 data_02159758;
extern u8 data_02159830[];
extern u8 data_02159880[];
extern u32 data_02159760;

extern void func_02071d44(u32 a, u32 *b);
extern void func_02070f50(u32 a, u32 b);
extern void func_0207255c(u32 *a, u32 b);
extern void func_020a1b50(u32 a);
extern void func_0209b030(u32 a);
extern void func_02073450(u32 a, u32 *b);
extern void func_0209fecc(u32 a, u32 b, u32 c);
extern void func_020a0e14(void);
extern u32 *func_020726a0(u32 *a, u32 b, u32 c, u32 d, u32 e);
extern void func_02071da4(u32 *a, u32 b, u32 c, u32 d, u32 e);
extern u32 func_02072648(u32 *a);
extern void func_020a0cec(u32 a);
extern void func_020a1198(u32 a);
extern void func_020a25d0(u32 a, u32 b, u32 c, u32 d);

void func_0209b488(u32 param_1) {
    u32 uVar1;
    u32 uVar8;
    u32 *piVar7;
    u32 *piVar6;
    u32 *puVar4;
    s16 *puVar2;
    u32 iVar3;
    Unk2 *pd;

    uVar8  = data_021305f4[param_1 * 6];
    uVar1  = 1u << param_1;
    piVar7 = *(u32 **) &data_02159758;
    piVar6 = ((Obj *) &data_02159758)->unk_04;
    func_02071d44(0, (u32 *) &data_02159758);
    ((Obj *) &data_02159758)->unk_18 = (u16) param_1;
    func_02070f50(7, (s16) param_1);
    func_0207255c(((Obj *) &data_02159758)->unk_04, (s16) ((Obj *) &data_02159758)->unk_14);
    ((Obj *) &data_02159758)->unk_16 = -1;
    func_020a1b50(100);
    puVar2                            = (s16 *) data_02159830;
    puVar2[0]                         = -1;
    puVar2[3]                         = -1;
    ((Obj *) &data_02159758)->unk_3e  = -1;
    ((Unk1 *) data_02159880)->unk_10c = 0;
    func_0209b030(0);
    if (param_1 <= 0x16 && (uVar1 & 0x7fff00) != 0) {
        if (uVar8 != 0xff) {
            func_02073450(uVar8, piVar6);
        }
        if ((uVar1 & 0x1f00) != 0 || (uVar1 & 0x7c0000) != 0) {
            func_02073450(0x37, piVar7);
        } else if ((uVar1 & 0x3e000) != 0) {
            if (((Obj *) &data_02159758)->unk_40 != 0) {
                func_0209fecc(0x26, 0x7f, 0);
                func_02073450(0x3d, piVar7);
            } else {
                func_02073450(0x37, piVar7);
            }
        }
    } else {
        if (param_1 == 0x18) {
            func_02073450(0x4a, piVar6);
            func_020a0e14();
        }
        if (uVar8 != 0xff) {
            func_02073450(uVar8, piVar7);
        }
    }
    if (param_1 == 0x1c) {
        puVar4 = func_020726a0(piVar7, 0x1400, 0, 0, 0);
        func_02071da4(puVar4, 0x1400, 0, 32000, 0x3f);
    } else if ((uVar1 & 0x42100) != 0 || param_1 == 6) {
        puVar4 = func_020726a0(piVar7, 0xc00, 0, 0, 0);
        func_02071da4(puVar4, 0xc00, 0, 32000, 0x32);
    } else if ((uVar1 & 0x3e000) != 0) {
        puVar4 = func_020726a0(piVar7, 0x1800, 0, 0, 0);
        func_02071da4(puVar4, 0x1800, 0, 32000, 0x37);
    } else if ((uVar1 & 0x7c0000) != 0) {
        puVar4 = func_020726a0(piVar7, 0x1000, 0, 0, 0);
        func_02071da4(puVar4, 0x1000, 0, 32000, 0x3c);
    }
    pd         = (Unk2 *) ((u8 *) &data_02159760);
    iVar3      = func_02072648(*(u32 **) &data_02159758);
    pd->unk_02 = (u16) iVar3;
    pd->unk_0a = 1;
    func_020a0cec(param_1);
    switch ((s32) param_1) {
        case 28:
            func_0209fecc(0x1c, 0x7f, 0);
            break;
        case 30:
            func_0209fecc(0x17, 0x7f, 300);
            func_020a25d0(0x44, 1, 0x7f, 0x3c);
            break;
        case 29:
            func_0209fecc(0x17, 0x7f, 300);
            break;
        case 27:
            func_020a1198(4);
            func_0209fecc(0x7c, 0x7f, 0);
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
            ((Obj *) &data_02159758)->unk_40 = 0;
            break;
        case 24:
            ((Obj *) &data_02159758)->unk_40 = 1;
            break;
    }
}
