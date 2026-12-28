/* compiler: 1.2/base */
/* func_ov027_0215c488 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov027_02159b28[];

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x8];
    s32 unk_3c;
} Obj;

extern u8 data_ov027_02159b30[];
extern u8 data_ov027_02159b2c[];
extern void func_02006850();
extern void func_0200684c();
extern void func_0200668c();
extern s32 func_02002dec();
extern s32 func_02002de4();
extern u8 *func_02003844();
extern void func_ov027_02158a08();
extern void func_0209c1b8();
extern void func_02005da4();
extern u8 *func_020055c8();
extern void func_02005598();
extern void func_02004274();
extern void func_020c3cfc();
extern void func_020c4ce4();
extern void func_020c3b4c();
extern u8 *func_020c3ab4();
extern s32 func_020c4ffc();
extern void func_02069634();
extern void func_020069bc();
extern void func_0200588c();

extern void func_0200682c();
extern void func_02006764();
extern void func_020066c0();

void func_ov027_021580a8(s32 extra0, s32 extra1, s32 extra2, s32 extra3) {
    u8 *uVar3_2;
    s32 iVar1;
    s32 *piVar2;
    u8 *puVar4;
    u8 *puVar5;
    u32 *pb;
    u8 *puVar5_2;
    s32 *piVar2_2;
    u8 *puVar6;
    s8 set3;
    s32 set2;
    s32 set1;
    u32 *pa;

    u16 local_48[2];
    u16 uStack_44[20];
    u16 auStack_1c[8];

    iVar1       = func_02002dec();
    piVar2      = (s32 *) func_02002de4(iVar1);
    local_48[0] = 0xff;
    local_48[1] = 0;
    func_02006850(piVar2, local_48);
    func_0200684c(piVar2, 4);
    func_0200668c(1, (s32) func_0200682c);
    func_0200668c(2, (s32) func_02006764);
    func_0200668c(3, (s32) func_020066c0);
    *(u8 **) data_ov027_02159b30 = (func_02003844(piVar2, 0x74f8));
    uVar3_2                      = func_02003844(piVar2, 0x74f8);
    *(u8 **) data_ov027_02159b28 = uVar3_2;
    func_ov027_02158a08(piVar2, (s32) uVar3_2, 0x74f8);
    func_0209c1b8(*(u8 **) data_ov027_02159b30, 0);
    func_02005da4(uStack_44);
    uStack_44[1]  = 1;
    uStack_44[3]  = 1;
    uStack_44[5]  = 1;
    uStack_44[4]  = 0;
    uStack_44[7]  = 8;
    set1          = 7;
    set2          = 0x10;
    set3          = 0x40;
    uStack_44[11] = set1;
    uStack_44[12] = set2;
    uStack_44[8]  = set3;
    puVar4        = func_020055c8(piVar2, uStack_44);
    func_02005598((u16 *) (puVar4 + 0x2c), 1, 0, 0, 1, 5, 1, 0);
    puVar5                       = func_02003844(piVar2, 4);
    *(s32 *) puVar5              = 0;
    *(u8 **) data_ov027_02159b2c = puVar5;
    func_02004274(puVar4);
    func_020c3cfc(piVar2);
    func_020c4ce4();
    func_020c3b4c(auStack_1c);
    puVar6                  = func_020c3ab4(piVar2, auStack_1c);
    iVar1                   = func_020c4ffc(puVar6);
    pa                      = (u32 *) (iVar1 + 0x3c);
    ((Obj *) iVar1)->unk_3c = 0;
    pa[1]                   = 0x400;
    pa[2]                   = 0;
    ((Obj *) iVar1)->unk_30 = 0;
    pb                      = (u32 *) (iVar1 + 0x30);
    pb[1]                   = 0x3000;
    pb[2]                   = 0x7000;
    piVar2_2                = (s32 *) (iVar1 + 0x48);
    func_02069634((s32 *) (iVar1 + 0x3c), (s32 *) (0x30 + iVar1), piVar2_2);
    func_020069bc((u32 *) (iVar1 + 0x48), (s32 *) (iVar1 + 0x48));
    puVar5_2          = *(u8 **) data_ov027_02159b2c;
    *(u8 **) puVar5_2 = puVar6;
    func_0200588c();
}
