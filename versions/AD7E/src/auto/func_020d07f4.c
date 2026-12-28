/* compiler: 1.2/base */
/* func_0209e9f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 *data_0215b874;
extern u8 *data_0215b87c;
extern u32 data_0215ba84;

extern u32 func_020d140c(u8 *p);
extern u8 *func_020d13fc(u8 *p);
extern s32 func_01ffdb08(s32 a);
extern s32 func_020281ec(s32 a);
extern s32 func_020bbb4c(s32 a, s32 b);
extern void func_020281f4(s32 a);
extern void func_020bbb1c(s32 a, s32 b);
extern void func_020d49bc(s32 a, u8 *b);
extern void func_020badd4(u8 *p, s32 a);
extern u32 *func_020d13ec(u8 *p);
extern void func_020b95fc(u32 *p);
extern void func_020b4860(u32 *p);
extern void func_020d13b4(u32 a, u8 *b);
extern void func_021119f4(void);
extern u8 *func_020d13dc(u8 *p);
extern s32 func_020ba148(u32 *a, u8 *b);
extern s32 func_020bb25c(s32 a, s32 b);
extern void func_020ba014(u32 *a, u8 *b, s32 c, s32 d);
extern void func_020b9e5c(u32 *a, u8 *b, s32 c, s32 d);
extern void func_020be988(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_020d09f4(void);

void func_020d07f4(Unk3 *param_1) {
    s32 iVar2;
    s32 iVar4;
    s32 iVar5;
    u8 *psVar3;
    u32 *piVar6;
    u32 *puVar7;
    u8 *pcVar8;
    u32 uVar9;
    u16 sV;

    iVar2  = func_020d140c(((Obj *) data_0215b874)->unk_1c);
    psVar3 = func_020d13fc(((Obj *) data_0215b874)->unk_1c);
    iVar4  = func_01ffdb08((s16) ((Unk1 *) data_0215b87c)->unk_0e);
    iVar5  = func_020281ec(iVar4);
    iVar5  = func_020bbb4c(iVar5, iVar2);
    if (iVar5 >= 0) {
        func_020281f4(iVar4);
    }
    func_020bbb1c(iVar2, iVar5);
    func_020d49bc(iVar2, psVar3);
    if (*(s16 *) psVar3 != -1) {
        func_020badd4(psVar3, 1);
    }
    piVar6 = func_020d13ec(((Obj *) data_0215b874)->unk_1c);
    func_020b95fc(piVar6);
    iVar2 = (s32) ((Obj *) data_0215b874)->unk_1c;
    if (((Unk2 *) iVar2)->unk_74e8 != 0) {
        uVar9  = data_0215ba84;
        puVar7 = func_020d13ec((u8 *) iVar2);
        func_020b4860(puVar7);
        func_020d13b4(uVar9, (u8 *) iVar2);
        func_021119f4();
    }
    if (param_1->unk_1c != 0) {
        *(s32 *) (param_1->unk_1c + 4) = (s32) ((Unk2 *) iVar2)->unk_74e8;
    }
    piVar6 = func_020d13ec(((Obj *) data_0215b874)->unk_1c);
    pcVar8 = func_020d13dc(((Obj *) data_0215b874)->unk_1c);
    iVar2  = func_020ba148(piVar6, pcVar8);
    if (iVar2 != 0) {
        psVar3 = (u8 *) (u32) func_020d140c(((Obj *) data_0215b874)->unk_1c);
        sV     = *(u16 *) psVar3;
        iVar4  = *(s16 *) ((s32) ((Obj *) data_0215b874)->unk_1c + 0x74f0);
        iVar2  = func_020bb25c(4, (s16) sV);
        if (iVar2 > 0) {
            goto L194;
        }
        func_020ba014(piVar6, pcVar8, sV, 1);
        goto done;
    L194:
        if (iVar4 != 4 && sV != 18) {
            func_020b9e5c(piVar6, pcVar8, iVar4, 1);
        }
    }
done:
    param_1->unk_04 = 0x901;
    param_1->unk_06 = 0;
    func_020be988(9, 0x27dc, 0, (u32) func_020d09f4, 0);
}
