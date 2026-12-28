/* compiler: 1.2/base */
/* func_020b369c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153700;
extern u8 *data_02153708;
extern u32 data_02154cb0;

extern u32 func_0209bfdc(u8 *p);
extern u8 *func_0209bfcc(u8 *p);
extern s32 func_01ffda04(s32 a);
extern s32 func_02028144(s32 a);
extern s32 func_020ca620(s32 a, s32 b);
extern void func_0202814c(s32 a);
extern void func_020ca5f0(s32 a, s32 b);
extern void func_0209f52c(s32 a, u8 *b);
extern void func_020c99e8(u8 *p, s32 a);
extern u32 *func_0209bfbc(u8 *p);
extern void func_020c8258(u32 *p);
extern void func_020c372c(u32 *p);
extern void func_0209bf84(u32 a, u8 *b);
extern void func_020e98b0(void);
extern u8 *func_0209bfac(u8 *p);
extern s32 func_020c8d60(u32 *a, u8 *b);
extern s32 func_020c9d30(s32 a, s32 b);
extern void func_020c8c2c(u32 *a, u8 *b, s32 c, s32 d);
extern void func_020c8ab8(u32 *a, u8 *b, s32 c, s32 d);
extern void func_020cd3d8(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_0209b60c(void);

void func_0209b40c(u8 *param_1) {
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

    iVar2  = func_0209bfdc(*(u8 **) (data_02153700 + 0x1c));
    psVar3 = func_0209bfcc(*(u8 **) (data_02153700 + 0x1c));
    iVar4  = func_01ffda04((s16) * (s16 *) (data_02153708 + 0xe));
    iVar5  = func_02028144(iVar4);
    iVar5  = func_020ca620(iVar5, iVar2);
    if (iVar5 >= 0) {
        func_0202814c(iVar4);
    }
    func_020ca5f0(iVar2, iVar5);
    func_0209f52c(iVar2, psVar3);
    if (*(s16 *) psVar3 != -1) {
        func_020c99e8(psVar3, 1);
    }
    piVar6 = func_0209bfbc(*(u8 **) (data_02153700 + 0x1c));
    func_020c8258(piVar6);
    iVar2 = *(s32 *) (data_02153700 + 0x1c);
    if (*(s16 *) (iVar2 + 0x74e8) != 0) {
        uVar9  = data_02154cb0;
        puVar7 = func_0209bfbc((u8 *) iVar2);
        func_020c372c(puVar7);
        func_0209bf84(uVar9, (u8 *) iVar2);
        func_020e98b0();
    }
    if (*(s32 *) (param_1 + 0x1c) != 0) {
        *(s32 *) (*(s32 *) (param_1 + 0x1c) + 4) = (s32) * (s16 *) (iVar2 + 0x74e8);
    }
    piVar6 = func_0209bfbc(*(u8 **) (data_02153700 + 0x1c));
    pcVar8 = func_0209bfac(*(u8 **) (data_02153700 + 0x1c));
    iVar2  = func_020c8d60(piVar6, pcVar8);
    if (iVar2 != 0) {
        psVar3 = (u8 *) (u32) func_0209bfdc(*(u8 **) (data_02153700 + 0x1c));
        sV     = *(u16 *) psVar3;
        iVar4  = *(s16 *) (*(s32 *) (data_02153700 + 0x1c) + 0x74f0);
        iVar2  = func_020c9d30(4, (s16) sV);
        if (iVar2 > 0) {
            goto L194;
        }
        func_020c8c2c(piVar6, pcVar8, sV, 1);
        goto done;
    L194:
        if (iVar4 != -1 && sV != 18) {
            func_020c8ab8(piVar6, pcVar8, iVar4, 1);
        }
    }
done:
    *(s16 *) (param_1 + 4) = 0x901;
    *(u16 *) (param_1 + 6) = 0;
    func_020cd3d8(9, 0x27dc, 0, (u32) func_0209b60c, 0);
}
