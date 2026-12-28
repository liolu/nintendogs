/* compiler: 1.2/base */
/* func_020b369c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215ca34;
extern u8 *data_0215ca3c;
extern u32 data_0215c678;

extern u32 func_020b53d4(u8 *p);
extern u8 *func_020b53c4(u8 *p);
extern s32 func_01ffd77c(s32 a);
extern s32 func_0202324c(s32 a);
extern s32 func_02095eac(s32 a, s32 b);
extern void func_02023254(s32 a);
extern void func_02095e7c(s32 a, s32 b);
extern void func_020b8984(s32 a, u8 *b);
extern void func_020951d0(u8 *p, s32 a);
extern u32 *func_020b53b4(u8 *p);
extern void func_02093a24(u32 *p);
extern void func_0208e5a8(u32 *p);
extern void func_020b537c(u32 a, u8 *b);
extern void func_0209bc4c(void);
extern u8 *func_020b53a4(u8 *p);
extern s32 func_02094544(u32 *a, u8 *b);
extern s32 func_020955bc(s32 a, s32 b);
extern void func_02094410(u32 *a, u8 *b, s32 c, s32 d);
extern void func_02094284(u32 *a, u8 *b, s32 c, s32 d);
extern void func_02098ce8(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_020b49bc(void);

void func_020b47bc(u8 *param_1) {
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

    iVar2  = func_020b53d4(*(u8 **) (data_0215ca34 + 0x1c));
    psVar3 = func_020b53c4(*(u8 **) (data_0215ca34 + 0x1c));
    iVar4  = func_01ffd77c((s16) * (s16 *) (data_0215ca3c + 0xe));
    iVar5  = func_0202324c(iVar4);
    iVar5  = func_02095eac(iVar5, iVar2);
    if (iVar5 >= 0) {
        func_02023254(iVar4);
    }
    func_02095e7c(iVar2, iVar5);
    func_020b8984(iVar2, psVar3);
    if (*(s16 *) psVar3 != -1) {
        func_020951d0(psVar3, 1);
    }
    piVar6 = func_020b53b4(*(u8 **) (data_0215ca34 + 0x1c));
    func_02093a24(piVar6);
    iVar2 = *(s32 *) (data_0215ca34 + 0x1c);
    if (*(s16 *) (iVar2 + 0x74e8) != 0) {
        uVar9  = data_0215c678;
        puVar7 = func_020b53b4((u8 *) iVar2);
        func_0208e5a8(puVar7);
        func_020b537c(uVar9, (u8 *) iVar2);
        func_0209bc4c();
    }
    if (*(s32 *) (param_1 + 0x1c) != 0) {
        *(s32 *) (*(s32 *) (param_1 + 0x1c) + 4) = (s32) * (s16 *) (iVar2 + 0x74e8);
    }
    piVar6 = func_020b53b4(*(u8 **) (data_0215ca34 + 0x1c));
    pcVar8 = func_020b53a4(*(u8 **) (data_0215ca34 + 0x1c));
    iVar2  = func_02094544(piVar6, pcVar8);
    if (iVar2 != 0) {
        psVar3 = (u8 *) (u32) func_020b53d4(*(u8 **) (data_0215ca34 + 0x1c));
        sV     = *(u16 *) psVar3;
        iVar4  = *(s16 *) (*(s32 *) (data_0215ca34 + 0x1c) + 0x74f0);
        iVar2  = func_020955bc(4, (s16) sV);
        if (iVar2 > 0) {
            goto L194;
        }
        func_02094410(piVar6, pcVar8, sV, 1);
        goto done;
    L194:
        if (iVar4 != -1 && sV != 18) {
            func_02094284(piVar6, pcVar8, iVar4, 1);
        }
    }
done:
    *(s16 *) (param_1 + 4) = 0x901;
    *(u16 *) (param_1 + 6) = 0;
    func_02098ce8(9, 0x27dc, 0, (u32) func_020b49bc, 0);
}
