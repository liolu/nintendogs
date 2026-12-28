/* compiler: 1.2/base */
/* func_020d7820 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0214a4f4[];

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u8 unk_08[0x34];
    void *unk_3c;
    u32 unk_40;
    u32 unk_44;
    u8 unk_48[0xc2];
    u16 unk_10a;
    u32 unk_10c;
    u32 unk_110;
    u8 unk_114[0x4];
    s32 unk_118;
    s32 unk_11c;
    u32 unk_120;
} Obj;

s32 func_0211e8f4(void);
void func_02070c48(u32 a, u32 b, void *c);
void func_0207120c(void *a, u32 b, void *c, s32 d, s32 e, s32 f);
s32 func_02070a84(void *a, u32 b);
void func_0211e7ac(u32 a, u32 b);
void func_02070b80(void *a);
u16 func_0211e8e8(void);
void func_02071400(u32 a);
void func_02071078(u32 a);
void func_02070abc(void);
u32 func_020709ec(void *a, u32 b);
void func_0211e70c(u32 a, u32 b);
void func_02120968(void);

void func_02120cc4(u16 *param_1) {
    s32 iVar6;
    s32 sVar5;
    u16 uVar5;
    u32 uVar7;
    s32 i;
    u32 z;

    iVar6 = func_0211e8f4();
    uVar5 = *param_1;
    sVar5 = uVar5;
    if (sVar5 > 1) {
        goto LAB_sw;
    }
    if (sVar5 == 1) {
        goto LAB_1d4;
    }
    return;
LAB_sw:
    switch (sVar5) {
        case 8:
            if (iVar6 != 2) {
                return;
            }
            func_02070c48(0x200, 0x200, func_02120968);
            ((Obj *) data_02157b60)->unk_10a = 2;
            i                                = 0;
            ((Obj *) data_02157b60)->unk_10c = i;
            ((Obj *) data_02157b60)->unk_110 = i;
            z                                = i;
            do {
                ((u32 *) (data_02157b60 + 0x40))[i] = z;
                i                                   = i + 1;
            } while (i < 16);
            ((Obj *) data_02157b60)->unk_44 = ((Obj *) data_02157b60)->unk_120;
            func_0207120c(data_02157b60 + 8, 0x438, data_0214a4f4, ((Obj *) data_02157b60)->unk_118,
                          ((Obj *) data_02157b60)->unk_11c, 0);
            if (*(u16 *) (param_1 + 4) != 7) {
                return;
            }
            uVar5 = (u16) func_02070a84(((Obj *) data_02157b60)->unk_3c, 0x200);
            func_0211e7ac((u32) ((Obj *) data_02157b60)->unk_3c, (u32) uVar5);
            return;
        case 9:
        case 10:
        case 11:
            goto LAB_end;
        case 12:
            func_02070b80(func_02120968);
            ((Obj *) data_02157b60)->unk_10a = 1;
            i                                = 0;
            ((Obj *) data_02157b60)->unk_10c = i;
            ((Obj *) data_02157b60)->unk_110 = i;
            z                                = i;
            do {
                ((u32 *) (data_02157b60 + 0x40))[i] = z;
                i                                   = i + 1;
            } while (i < 16);
            ((Obj *) data_02157b60)->unk_40 = ((Obj *) data_02157b60)->unk_120;
            func_0207120c(data_02157b60 + 8, 0x438, data_0214a4f4, ((Obj *) data_02157b60)->unk_118,
                          ((Obj *) data_02157b60)->unk_11c, 0);
            uVar5 = func_0211e8e8();
            func_02071400((u32) uVar5);
            return;
        case 14:
            goto LAB_a10;
        case 15:
            goto LAB_f;
        default:
            goto LAB_end;
    }
LAB_1d4:
    func_02071078(0xffff);
    func_02070abc();
    ((Obj *) data_02157b60)->unk_04 = 0;
LAB_a10:
    if (*(u16 *) (param_1 + 2) != 10) {
        return;
    }
    if (iVar6 == 2) {
        uVar5 = (u16) func_02070a84(((Obj *) data_02157b60)->unk_3c, 0x200);
        func_0211e7ac((u32) ((Obj *) data_02157b60)->unk_3c, (u32) uVar5);
        return;
    }
    if (iVar6 != 3) {
        return;
    }
    uVar7 = (u16) func_020709ec(((Obj *) data_02157b60)->unk_3c, 0x200);
    func_0211e70c((u32) ((Obj *) data_02157b60)->unk_3c, uVar7);
    return;
LAB_f:
    if (iVar6 == 2) {
        uVar5 = (u16) func_02070a84(((Obj *) data_02157b60)->unk_3c, 0x200);
        func_0211e7ac((u32) ((Obj *) data_02157b60)->unk_3c, (u32) uVar5);
        return;
    }
    if (iVar6 != 3) {
        return;
    }
    uVar7 = (u16) func_020709ec(((Obj *) data_02157b60)->unk_3c, 0x200);
    func_0211e70c((u32) ((Obj *) data_02157b60)->unk_3c, uVar7);
LAB_end:
}
