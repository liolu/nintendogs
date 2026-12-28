/* compiler: 1.2/base */
/* func_ov028_0215c488 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov028_02159ee8[];

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x8];
    s32 unk_3c;
} Obj;

extern u8 data_ov028_02159ef0[];
extern u8 data_ov028_02159eec[];
extern void func_020068b4();
extern void func_020068b0();
extern void func_020066f0();
extern s32 func_02002e50();
extern s32 func_02002e48();
extern u8 *func_020038a8();
extern void func_ov028_02158dc8();
extern void func_020b163c();
extern void func_02005e08();
extern u8 *func_0200562c();
extern void func_020055fc();
extern void func_020042d8();
extern void func_0208bab0();
extern void func_0208ca98();
extern void func_0208b900();
extern u8 *func_0208b868();
extern s32 func_0208cdb0();
extern void func_02067890();
extern void func_02006a20();
extern void func_020058f0();

extern void func_02006890();
extern void func_020067c8();
extern void func_02006724();

void func_ov028_02158468(s32 extra0, s32 extra1, s32 extra2, s32 extra3) {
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

    iVar1       = func_02002e50();
    piVar2      = (s32 *) func_02002e48(iVar1);
    local_48[0] = 0xff;
    local_48[1] = 0;
    func_020068b4(piVar2, local_48);
    func_020068b0(piVar2, 4);
    func_020066f0(1, (s32) func_02006890);
    func_020066f0(2, (s32) func_020067c8);
    func_020066f0(3, (s32) func_02006724);
    *(u8 **) data_ov028_02159ef0 = (func_020038a8(piVar2, 0x74f8));
    uVar3_2                      = func_020038a8(piVar2, 0x74f8);
    *(u8 **) data_ov028_02159ee8 = uVar3_2;
    func_ov028_02158dc8(piVar2, (s32) uVar3_2, 0x74f8);
    func_020b163c(*(u8 **) data_ov028_02159ef0, 0);
    func_02005e08(uStack_44);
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
    puVar4        = func_0200562c(piVar2, uStack_44);
    func_020055fc((u16 *) (puVar4 + 0x2c), 1, 0, 0, 1, 5, 1, 0);
    puVar5                       = func_020038a8(piVar2, 4);
    *(s32 *) puVar5              = 0;
    *(u8 **) data_ov028_02159eec = puVar5;
    func_020042d8(puVar4);
    func_0208bab0(piVar2);
    func_0208ca98();
    func_0208b900(auStack_1c);
    puVar6                  = func_0208b868(piVar2, auStack_1c);
    iVar1                   = func_0208cdb0(puVar6);
    pa                      = (u32 *) (iVar1 + 0x3c);
    ((Obj *) iVar1)->unk_3c = 0;
    pa[1]                   = 0x400;
    pa[2]                   = 0;
    ((Obj *) iVar1)->unk_30 = 0;
    pb                      = (u32 *) (iVar1 + 0x30);
    pb[1]                   = 0x3000;
    pb[2]                   = 0x7000;
    piVar2_2                = (s32 *) (iVar1 + 0x48);
    func_02067890((s32 *) (iVar1 + 0x3c), (s32 *) (0x30 + iVar1), piVar2_2);
    func_02006a20((u32 *) (iVar1 + 0x48), (s32 *) (iVar1 + 0x48));
    puVar5_2          = *(u8 **) data_ov028_02159eec;
    *(u8 **) puVar5_2 = puVar6;
    func_020058f0();
}
