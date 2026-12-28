/* compiler: 1.2/base */
/* func_020a243c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

extern u32 data_02153508;
extern u32 data_0214b5d0;
extern u8 data_02153740[];
extern void func_020981ec(s32 a);
extern void func_0207275c(s32 a, void *b);
extern void func_02072a18(void *a, s32 b, s32 c);
extern void func_02070260(void *a, s32 b, s32 c);

void func_0209f7b0(void) {
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    u32 uVar4;
    u32 uVar5;
    u32 *piVar5;
    Unk1 *q5;
    Obj *q;

    piVar5 = *(u32 **) &data_02153508;
    q      = (Obj *) (*(u8 **) &data_0214b5d0);
    q5     = (Unk1 *) ((u8 *) q + 44);
    func_020981ec(0);
    func_0207275c(0x1c, piVar5);
    iVar2 = q->unk_2c;
    iVar1 = q5->unk_04;
    iVar3 = q5->unk_08;
    uVar4 = (u32) (iVar3 + (iVar2 + iVar1));
    func_02072a18(data_02153740, 0x12, 0);
    uVar4 = uVar4 * 0x10dcd + 1;
    func_02070260(data_02153740, 0, (s16) (u16) (((u32) (u16) uVar4 * 6) >> 16));
    uVar5 = uVar4 * 0x10dcd + 1;
    func_02070260(data_02153740, 1, (s16) (u16) (((u32) (u16) uVar5 * 10) >> 16));
    uVar4 = uVar5;
    iVar1 = 1;

    iVar2 = 0x10dcd;
    do {
        uVar4 = uVar4 * iVar2 + 1;
        func_02070260(data_02153740, iVar1 + 1, (s16) (u16) (((u32) (u16) uVar4 * 9) >> 16));
        iVar1 = (s16) (iVar1 + 1);
    } while (iVar1 < 5);
}
