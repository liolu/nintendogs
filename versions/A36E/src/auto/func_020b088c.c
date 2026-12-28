/* compiler: 1.2/base */
/* func_020b369c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021538b8;
extern u8 *data_021538c0;
extern u32 data_02153500;

extern u32 func_020b1460(u8 *p);
extern u8 *func_020b1450(u8 *p);
extern s32 func_01ffdb08(s32 a);
extern s32 func_0202816c(s32 a);
extern s32 func_02092428(s32 a, s32 b);
extern void func_02028174(s32 a);
extern void func_020923f8(s32 a, s32 b);
extern void func_020b49b0(s32 a, u8 *b);
extern void func_020917f0(u8 *p, s32 a);
extern u32 *func_020b1440(u8 *p);
extern void func_02090060(u32 *p);
extern void func_0208b4dc(u32 *p);
extern void func_020b1408(u32 a, u8 *b);
extern void func_02097f00(void);
extern u8 *func_020b1430(u8 *p);
extern s32 func_02090b68(u32 *a, u8 *b);
extern s32 func_02091b38(s32 a, s32 b);
extern void func_02090a34(u32 *a, u8 *b, s32 c, s32 d);
extern void func_020908c0(u32 *a, u8 *b, s32 c, s32 d);
extern void func_02094fe0(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_020b0a90(void);

void func_020b088c(u8 *param_1) {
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

    iVar2  = func_020b1460(*(u8 **) (data_021538b8 + 0x1c));
    psVar3 = func_020b1450(*(u8 **) (data_021538b8 + 0x1c));
    iVar4  = func_01ffdb08((s16) * (s16 *) (data_021538c0 + 0xe));
    iVar5  = func_0202816c(iVar4);
    iVar5  = func_02092428(iVar5, iVar2);
    if (iVar5 >= 0) {
        func_02028174(iVar4);
    }
    func_020923f8(iVar2, iVar5);
    func_020b49b0(iVar2, psVar3);
    if (*(s16 *) psVar3 != -1) {
        func_020917f0(psVar3, 1);
    }
    piVar6 = func_020b1440(*(u8 **) (data_021538b8 + 0x1c));
    func_02090060(piVar6);
    iVar2 = *(s32 *) (data_021538b8 + 0x1c);
    if (*(s16 *) (iVar2 + 0x74e8) != 0) {
        uVar9  = data_02153500;
        puVar7 = func_020b1440((u8 *) iVar2);
        func_0208b4dc(puVar7);
        func_020b1408(uVar9, (u8 *) iVar2);
        func_02097f00();
    }
    if (*(s32 *) (param_1 + 0x1c) != 0) {
        *(s32 *) (*(s32 *) (param_1 + 0x1c) + 4) = (s32) * (s16 *) (iVar2 + 0x74e8);
    }
    piVar6 = func_020b1440(*(u8 **) (data_021538b8 + 0x1c));
    pcVar8 = func_020b1430(*(u8 **) (data_021538b8 + 0x1c));
    iVar2  = func_02090b68(piVar6, pcVar8);
    if (iVar2 != 0) {
        psVar3 = (u8 *) (u32) func_020b1460(*(u8 **) (data_021538b8 + 0x1c));
        sV     = *(u16 *) psVar3;
        iVar4  = *(s16 *) (*(s32 *) (data_021538b8 + 0x1c) + 0x74f0);
        iVar2  = func_02091b38(4, (s16) sV);
        if (iVar2 > 0) {
            goto L194;
        }
        func_02090a34(piVar6, pcVar8, sV, 1);
        goto done;
    L194:
        if (iVar4 != -1 && sV != 18) {
            func_020908c0(piVar6, pcVar8, iVar4, 1);
        }
    }
done:
    *(s16 *) (param_1 + 4) = 0x901;
    *(u16 *) (param_1 + 6) = 0;
    func_02094fe0(9, 0x27dc, 0, (u32) func_020b0a90, 0);
}
