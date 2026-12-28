/* compiler: 1.2/base */
/* func_021258e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u32 data_0215c680;
extern u32 data_0215af9c;
extern u8 data_0215c8bc[];
extern void func_0209bf38(s32 a);
extern void func_0206e4b0(s32 a, void *b);
extern void func_0206e76c(void *a, s32 b, s32 c);
extern void func_0206bfcc(void *a, s32 b, s32 c);

void func_020a3644(void) {
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    u32 uVar4;
    u32 uVar5;
    u32 *piVar5;
    Unk1 *q5;
    Obj *q;

    piVar5 = *(u32 **) &data_0215c680;
    q      = (Obj *) (*(u8 **) &data_0215af9c);
    q5     = (Unk1 *) ((u8 *) q + 44);
    func_0209bf38(0);
    func_0206e4b0(0x1c, piVar5);
    iVar2 = q->unk_2c;
    iVar1 = q5->unk_04;
    iVar3 = q5->unk_08;
    uVar4 = (u32) (iVar3 + (iVar2 + iVar1));
    func_0206e76c(data_0215c8bc, 0x12, 0);
    uVar4 = uVar4 * 0x10dcd + 1;
    func_0206bfcc(data_0215c8bc, 0, (s16) (u16) (((u32) (u16) uVar4 * 6) >> 16));
    uVar5 = uVar4 * 0x10dcd + 1;
    func_0206bfcc(data_0215c8bc, 1, (s16) (u16) (((u32) (u16) uVar5 * 10) >> 16));
    uVar4 = uVar5;
    iVar1 = 1;

    iVar2 = 0x10dcd;
    do {
        uVar4 = uVar4 * iVar2 + 1;
        func_0206bfcc(data_0215c8bc, iVar1 + 1, (s16) (u16) (((u32) (u16) uVar4 * 9) >> 16));
        iVar1 = (s16) (iVar1 + 1);
    } while (iVar1 < 5);
}
