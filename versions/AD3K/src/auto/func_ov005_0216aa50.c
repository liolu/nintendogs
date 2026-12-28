/* compiler: 1.2/base */
/* func_ov005_02167b50_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    u8 unk_96[0x17e];
    int unk_214;
} Obj;

extern s32 func_02023048(int a, int b);
extern s32 func_020224c0(int a);
extern void func_02023010(int a, int b, int c);

void func_ov005_0216aa50(Obj *param_1, int param_2) {
    Unk1 *iVar5;
    int iVar2;
    int iVar3;
    int bVar1;
    s16 sVar4;

    iVar5 = (Unk1 *) (param_1->unk_214);
    iVar2 = func_02023048(param_2, 7);
    if ((param_1->unk_94 == 0x3e) && (iVar3 = func_020224c0(param_2), iVar3 == 0)) {
        bVar1 = 1;
    } else if ((param_1->unk_94 == 0x3f) && (iVar3 = func_020224c0(param_2), iVar3 == 1)) {
        bVar1 = 1;
    } else {
        bVar1 = 0;
    }
    if ((bVar1) && (iVar2 >= 10000)) {
        return;
    }
    if ((!bVar1) && (iVar2 >= 9000)) {
        return;
    }
    iVar5->unk_18 = iVar5->unk_18 + 1;
    if (bVar1) {
        sVar4 = 2;
    } else {
        sVar4 = 4;
    }
    if (iVar5->unk_18 >= sVar4) {
        iVar2                               = (s16) (iVar2 + 1);
        *(u16 *) ((u32) (int) iVar5 + 0x18) = 0;
    }
    func_02023010(param_2, 7, iVar2);
}
