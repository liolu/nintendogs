/* compiler: 1.2/base */
/* func_ov004_02166ca4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa5];
    u8 unk_a5;
    u8 unk_a6[0x4a];
    s16 unk_f0;
    u8 unk_f2[0x20];
    u16 unk_112;
    u8 unk_114[0x158];
    u32 unk_26c;
    u32 unk_270;
    u32 unk_274;
    u8 unk_278[0x28];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern s32 func_02106ef0(void);
extern void func_021058ac(u32 a);
extern void func_0203910c(u8 *p);
extern void func_02037130(u8 *p, u32 a);
extern s32 func_02022e04(u8 *p, u32 a);
extern s32 func_02022dc0(u8 *p);
extern s16 func_0203b920(u8 *p);
extern s32 func_0202d930(u8 *p, u32 a, u32 b, s32 c, u32 d, u32 e);
extern void func_02029248(u8 *p);
extern s32 func_0203535c(u8 *p);
extern s32 func_ov004_0216cadc(void);
extern void func_ov004_0216c5f4(u32 a);
extern void func_020a5844(void);
extern void func_0203e5e8(u8 *p, u32 a);

void func_ov004_02164d44(Obj *param_1) {
    s32 bVar1;
    s32 iVar3;
    s32 sVar2;

    param_1->unk_484 = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_484;
    param_1->unk_3f0 = param_1->unk_3f0 - param_1->unk_484;
    param_1->unk_3fc = *(s32 *) (0x3fc + (u8 *) param_1) - param_1->unk_484;
    param_1->unk_488 = param_1->unk_488 + 1;
    bVar1                      = func_02106ef0();
    if (bVar1 != 0) {
        func_021058ac(*(u32 *) (0x484 + (u8 *) param_1));
    }
    param_1->unk_26c = 0x64000;
    param_1->unk_270 = 0;
    param_1->unk_274 = 0;
    func_0203910c((u8 *) param_1);
    *(T3 *) ((u8 *) param_1 + 0x3b4) = *(T3 *) ((u8 *) param_1 + 0x26c);
    func_02037130((u8 *) param_1, 0x300);
    bVar1 = func_02022e04((u8 *) param_1, 0x47);
    if (bVar1 != 0) {
        goto check;
    }
    bVar1 = func_02022e04((u8 *) param_1, 0x48);
    if (bVar1 != 0) {
        goto check;
    }
    iVar3 = param_1->unk_112;
    if (iVar3 != 0) {
        iVar3 = 0;
        goto check2;
    }
    if (param_1->unk_f0 == 0) {
        goto callp;
    }
    switch (param_1->unk_f0) {
        case 0x6f:
            iVar3 = 0;
            goto check2;
        default:
            goto callp;
    }
callp:
    if (func_02022dc0((u8 *) param_1) == 0) {
        goto elsep;
    }
    sVar2 = func_0203b920((u8 *) param_1);
    iVar3 = func_0202d930((u8 *) param_1, 0, 0, sVar2, param_1->unk_a5, 1);
    goto check2;
elsep:
    func_02029248((u8 *) param_1);
    iVar3 = 0;
check2:
    if (iVar3 != 0) {
        return;
    }
check:
    iVar3 = func_0203535c((u8 *) param_1);
    if (iVar3 != 0) {
        if (func_ov004_0216cadc() != 0) {
            func_ov004_0216c5f4(0);
        }
        func_020a5844();
        func_0203e5e8((u8 *) param_1, 0x4ca);
    }
}
