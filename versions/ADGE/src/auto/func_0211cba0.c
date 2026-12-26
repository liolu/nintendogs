/* compiler: 1.2/base */
/* func_020b369c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215a044;
extern u8 *data_0215a04c;
extern u32 data_02154224;

extern u32 func_0211d770(u8 *p);
extern u8 *func_0211d760(u8 *p);
extern s32 func_01ffdb08(s32 a);
extern s32 func_0202816c(s32 a);
extern s32 func_020cfe78(s32 a, s32 b);
extern void func_02028174(s32 a);
extern void func_020cfe48(s32 a, s32 b);
extern void func_02120d18(s32 a, u8 *b);
extern void func_020cf19c(u8 *p, s32 a);
extern u32 *func_0211d750(u8 *p);
extern void func_020cd9f0(u32 *p);
extern void func_020c8d14(u32 *p);
extern void func_0211d718(u32 a, u8 *b);
extern void func_02088f90(void);
extern u8 *func_0211d740(u8 *p);
extern s32 func_020ce510(u32 *a, u8 *b);
extern s32 func_020cf588(s32 a, s32 b);
extern void func_020ce3dc(u32 *a, u8 *b, s32 c, s32 d);
extern void func_020ce250(u32 *a, u8 *b, s32 c, s32 d);
extern void func_020d2c64(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_0211cda0(void);

void func_0211cba0(u8 *param_1) {
    s32 iVar2;
    s32 iVar4;
    s32 iVar5;
    u8 *psVar3;
    u32 *piVar6;
    u32 *puVar7;
    u8 *pcVar8;
    u32 uVar9;
    u16 sV;
    s32 r8;

    iVar2  = func_0211d770(*(u8 **) (data_0215a044 + 0x1c));
    psVar3 = func_0211d760(*(u8 **) (data_0215a044 + 0x1c));
    iVar4  = func_01ffdb08((s16) * (s16 *) (data_0215a04c + 0xe));
    iVar5  = func_0202816c(iVar4);
    iVar5  = func_020cfe78(iVar5, iVar2);
    if (iVar5 >= 0) {
        func_02028174(iVar4);
    }
    func_020cfe48(iVar2, iVar5);
    func_02120d18(iVar2, psVar3);
    if (*(s16 *) psVar3 != -1) {
        func_020cf19c(psVar3, 1);
    }
    piVar6 = func_0211d750(*(u8 **) (data_0215a044 + 0x1c));
    func_020cd9f0(piVar6);
    iVar2 = *(s32 *) (data_0215a044 + 0x1c);
    if (*(s16 *) (iVar2 + 0x74e8) != 0) {
        uVar9  = data_02154224;
        puVar7 = func_0211d750((u8 *) iVar2);
        func_020c8d14(puVar7);
        func_0211d718(uVar9, (u8 *) iVar2);
        func_02088f90();
    }
    if (*(s32 *) (param_1 + 0x1c) != 0) {
        *(s32 *) (*(s32 *) (param_1 + 0x1c) + 4) = (s32) * (s16 *) (iVar2 + 0x74e8);
    }
    piVar6 = func_0211d750(*(u8 **) (data_0215a044 + 0x1c));
    pcVar8 = func_0211d740(*(u8 **) (data_0215a044 + 0x1c));
    iVar2  = func_020ce510(piVar6, pcVar8);
    if (iVar2 != 0) {
        psVar3 = (u8 *) (u32) func_0211d770(*(u8 **) (data_0215a044 + 0x1c));
        sV     = *(u16 *) psVar3;
        iVar4  = *(s16 *) (*(s32 *) (data_0215a044 + 0x1c) + 0x74f0);
        iVar2  = func_020cf588(4, (s16) sV);
        if (iVar2 > 0) {
            goto L194;
        }
        func_020ce3dc(piVar6, pcVar8, sV, 1);
        goto done;
    L194:
        if (iVar4 != 0 && sV != 18) {
            func_020ce250(piVar6, pcVar8, iVar4, 1);
        }
    }
done:
    *(s16 *) (param_1 + 4) = 0x901;
    *(u16 *) (param_1 + 6) = 0;
    func_020d2c64(9, 0x27dc, 0, (u32) func_0211cda0, 0);
}
