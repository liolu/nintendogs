/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_021135e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x4];
    s16 unk_04;
    u16 unk_06;
    u8 pad_8[0x14];
    s32 unk_1c;
} Unk3;

typedef struct {
    u8 pad_0[0x74e8];
    s16 unk_74e8;
} Unk2;

typedef struct {
    u8 pad_0[0xe];
    s16 unk_0e;
} Unk1;

typedef struct {
    u8 pad_0[0x1c];
    u8 *unk_1c;
} Obj;

extern u8 *data_02153700;
extern u8 *data_02153708;
extern u32 data_02154cb0;

extern u32 func_0209bfdc(u8 *p);
extern u8 *func_0209bfcc(u8 *p);
extern s32 func_01ffda04(s32 a);
extern s32 func_02028144(s32 a);
extern s32 func_020ca61c(s32 a, s32 b);
extern void func_0202814c(s32 a);
extern void func_020ca5ec(s32 a, s32 b);
extern void func_0209f52c(s32 a, u8 *b);
extern void func_020c99e4(u8 *p, s32 a);
extern u32 *func_0209bfbc(u8 *p);
extern void func_020c8254(u32 *p);
extern void func_020c3728(u32 *p);
extern void func_0209bf84(u32 a, u8 *b);
extern void func_020e98a8(void);
extern u8 *func_0209bfac(u8 *p);
extern s32 func_020c8d5c(u32 *a, u8 *b);
extern s32 func_020c9d2c(s32 a, s32 b);
extern void func_020c8c28(u32 *a, u8 *b, s32 c, s32 d);
extern void func_020c8ab4(u32 *a, u8 *b, s32 c, s32 d);
extern void func_020cd3d0(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_0209b60c(void);

void func_0209b40c(Unk3 *param_1) {
    s32 iVar2;
    s32 iVar4;
    s32 iVar5;
    u8 *psVar3;
    u32 *piVar6;
    u32 *puVar7;
    u8 *pcVar8;
    u32 uVar9;
    u16 sV;

    iVar2  = func_0209bfdc(((Obj *) data_02153700)->unk_1c);
    psVar3 = func_0209bfcc(((Obj *) data_02153700)->unk_1c);
    iVar4  = func_01ffda04((s16) ((Unk1 *) data_02153708)->unk_0e);
    iVar5  = func_02028144(iVar4);
    iVar5  = func_020ca61c(iVar5, iVar2);
    if (iVar5 >= 0) {
        func_0202814c(iVar4);
    }
    func_020ca5ec(iVar2, iVar5);
    func_0209f52c(iVar2, psVar3);
    if (*(s16 *) psVar3 != -1) {
        func_020c99e4(psVar3, 1);
    }
    piVar6 = func_0209bfbc(((Obj *) data_02153700)->unk_1c);
    func_020c8254(piVar6);
    iVar2 = (s32) ((Obj *) data_02153700)->unk_1c;
    if (((Unk2 *) iVar2)->unk_74e8 != 0) {
        uVar9  = data_02154cb0;
        puVar7 = func_0209bfbc((u8 *) iVar2);
        func_020c3728(puVar7);
        func_0209bf84(uVar9, (u8 *) iVar2);
        func_020e98a8();
    }
    if (param_1->unk_1c != 0) {
        *(s32 *) (param_1->unk_1c + 4) = (s32) ((Unk2 *) iVar2)->unk_74e8;
    }
    piVar6 = func_0209bfbc(((Obj *) data_02153700)->unk_1c);
    pcVar8 = func_0209bfac(((Obj *) data_02153700)->unk_1c);
    iVar2  = func_020c8d5c(piVar6, pcVar8);
    if (iVar2 != 0) {
        psVar3 = (u8 *) (u32) func_0209bfdc(((Obj *) data_02153700)->unk_1c);
        sV     = *(u16 *) psVar3;
        iVar4  = *(s16 *) ((s32) ((Obj *) data_02153700)->unk_1c + 0x74f0);
        iVar2  = func_020c9d2c(4, (s16) sV);
        if (iVar2 > 0) {
            goto L194;
        }
        func_020c8c28(piVar6, pcVar8, sV, 1);
        goto done;
    L194:
        if (iVar4 != 2 && sV != 18) {
            func_020c8ab4(piVar6, pcVar8, iVar4, 1);
        }
    }
done:
    param_1->unk_04 = 0x901;
    param_1->unk_06 = 0;
    func_020cd3d0(9, 0x27dc, 0, (u32) func_0209b60c, 0);
}
