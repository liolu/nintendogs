/* compiler: 1.2/base */
/* func_020b369c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u16 unk_06;
    u8 unk_08[0x14];
    s32 unk_1c;
} Unk3;

typedef struct {
    u8 unk_00[0x74e8];
    s16 unk_74e8;
} Unk2;

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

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

void func_020b47bc(Unk3 *param_1) {
    s32 iVar2;
    s32 iVar4;
    s32 iVar5;
    u8 *psVar3;
    u32 *piVar6;
    u32 *puVar7;
    u8 *pcVar8;
    u32 uVar9;
    u16 sV;

    iVar2  = func_020b53d4(((Obj *) data_0215ca34)->unk_1c);
    psVar3 = func_020b53c4(((Obj *) data_0215ca34)->unk_1c);
    iVar4  = func_01ffd77c((s16) ((Unk1 *) data_0215ca3c)->unk_0e);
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
    piVar6 = func_020b53b4(((Obj *) data_0215ca34)->unk_1c);
    func_02093a24(piVar6);
    iVar2 = (s32) ((Obj *) data_0215ca34)->unk_1c;
    if (((Unk2 *) iVar2)->unk_74e8 != 0) {
        uVar9  = data_0215c678;
        puVar7 = func_020b53b4((u8 *) iVar2);
        func_0208e5a8(puVar7);
        func_020b537c(uVar9, (u8 *) iVar2);
        func_0209bc4c();
    }
    if (param_1->unk_1c != 0) {
        *(s32 *) (param_1->unk_1c + 4) = (s32) ((Unk2 *) iVar2)->unk_74e8;
    }
    piVar6 = func_020b53b4(((Obj *) data_0215ca34)->unk_1c);
    pcVar8 = func_020b53a4(((Obj *) data_0215ca34)->unk_1c);
    iVar2  = func_02094544(piVar6, pcVar8);
    if (iVar2 != 0) {
        psVar3 = (u8 *) (u32) func_020b53d4(((Obj *) data_0215ca34)->unk_1c);
        sV     = *(u16 *) psVar3;
        iVar4  = *(s16 *) ((s32) ((Obj *) data_0215ca34)->unk_1c + 0x74f0);
        iVar2  = func_020955bc(4, (s16) sV);
        if (iVar2 > 0) {
            goto L194;
        }
        func_02094410(piVar6, pcVar8, sV, 1);
        goto done;
    L194:
        if (iVar4 != 2 && sV != 18) {
            func_02094284(piVar6, pcVar8, iVar4, 1);
        }
    }
done:
    param_1->unk_04 = 0x901;
    param_1->unk_06 = 0;
    func_02098ce8(9, 0x27dc, 0, (u32) func_020b49bc, 0);
}
