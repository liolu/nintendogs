/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02078d84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 *data_021554a8;
extern u8 *data_021554b0;
extern u32 data_0214a2bc;

extern u32 func_020d6cb4(u8 *p);
extern u8 *func_020d6ca4(u8 *p);
extern s32 func_01ffda04(s32 a);
extern s32 func_02031abc(s32 a);
extern s32 func_021044e4(s32 a, s32 b);
extern void func_02031ac4(s32 a);
extern void func_021044b4(s32 a, s32 b);
extern void func_020da114(s32 a, u8 *b);
extern void func_0210381c(u8 *p, s32 a);
extern u32 *func_020d6c94(u8 *p);
extern void func_021020ac(u32 *p);
extern void func_020fd888(u32 *p);
extern void func_020d6c5c(u32 a, u8 *b);
extern void func_02007e20(void);
extern u8 *func_020d6c84(u8 *p);
extern s32 func_02102bb4(u32 *a, u8 *b);
extern s32 func_02103b64(s32 a, s32 b);
extern void func_02102a80(u32 *a, u8 *b, s32 c, s32 d);
extern void func_0210290c(u32 *a, u8 *b, s32 c, s32 d);
extern void func_021071f8(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_020d62e4(void);

void func_020d6164(Unk3 *param_1) {
    s32 iVar2;
    s32 iVar4;
    s32 iVar5;
    u8 *psVar3;
    u32 *piVar6;
    u32 *puVar7;
    u8 *pcVar8;
    u32 uVar9;
    u16 sV;

    iVar2  = func_020d6cb4(((Obj *) data_021554a8)->unk_1c);
    psVar3 = func_020d6ca4(((Obj *) data_021554a8)->unk_1c);
    iVar4  = func_01ffda04((s16) ((Unk1 *) data_021554b0)->unk_0e);
    iVar5  = func_02031abc(iVar4);
    iVar5  = func_021044e4(iVar5, iVar2);
    if (iVar5 >= 0) {
        func_02031ac4(iVar4);
    }
    func_021044b4(iVar2, iVar5);
    func_020da114(iVar2, psVar3);
    if (*(s16 *) psVar3 != -1) {
        func_0210381c(psVar3, 1);
    }
    piVar6 = func_020d6c94(((Obj *) data_021554a8)->unk_1c);
    func_021020ac(piVar6);
    iVar2 = (s32) ((Obj *) data_021554a8)->unk_1c;
    if (((Unk2 *) iVar2)->unk_74e8 != 0) {
        uVar9  = data_0214a2bc;
        puVar7 = func_020d6c94((u8 *) iVar2);
        func_020fd888(puVar7);
        func_020d6c5c(uVar9, (u8 *) iVar2);
        func_02007e20();
    }
    if (param_1->unk_1c != 0) {
        *(s32 *) (param_1->unk_1c + 4) = (s32) ((Unk2 *) iVar2)->unk_74e8;
    }
    piVar6 = func_020d6c94(((Obj *) data_021554a8)->unk_1c);
    pcVar8 = func_020d6c84(((Obj *) data_021554a8)->unk_1c);
    iVar2  = func_02102bb4(piVar6, pcVar8);
    if (iVar2 != 0) {
        psVar3 = (u8 *) (u32) func_020d6cb4(((Obj *) data_021554a8)->unk_1c);
        sV     = *(u16 *) psVar3;
        iVar4  = *(s16 *) ((s32) ((Obj *) data_021554a8)->unk_1c + 0x74f0);
        iVar2  = func_02103b64(4, (s16) sV);
        if (iVar2 > 0) {
            goto L194;
        }
        func_02102a80(piVar6, pcVar8, sV, 1);
        goto done;
    L194:
        if (iVar4 != 1 && sV != 18) {
            func_0210290c(piVar6, pcVar8, iVar4, 1);
        }
    }
done:
    param_1->unk_04 = 0x901;
    param_1->unk_06 = 0;
    func_021071f8(9, 0x27dc, 0, 0, 0);
}
