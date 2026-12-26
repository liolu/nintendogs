/* compiler: 1.2/base */
/* func_020aef88 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    u8 unk_30[0x46];
    u16 unk_76;
    u16 unk_78;
    u8 unk_7a[0x2];
    s16 unk_7c;
    u8 unk_7e[0xb6];
    s32 unk_134;
} Obj;

extern u8 *data_021555f8;
extern u8 func_02116da0(u8 *);
extern u32 func_021244a8(u8 *);
extern void func_02116dec(u8 *, s32);
extern u32 func_02116d20(u8 *, u32);
extern void func_02114b28(u8 *);
extern u32 func_02118640(u8 *);
extern u8 func_02116cb4(u8 *);
extern void func_02116f14(u8 *);
extern s32 func_020a7150(s32);
extern void func_020a6610(s32);

u32 func_02118534(Obj *param_1) {
    s16 sVar1;
    u8 bVar2;
    s32 iVar3;
    u32 uVar4;
    u8 b5;

    sVar1 = param_1->unk_2e;
    if (sVar1 == 0) {
        goto s0;
    }
    if (sVar1 == 1) {
        goto s1;
    }
    if (sVar1 == 4) {
        goto s4;
    }
    return (u32) (u8 *) param_1;
s0:
    b5 = func_02116da0((u8 *) param_1);
    return (u32) b5;
s1:
    bVar2 = 0;
    uVar4 = func_021244a8((u8 *) param_1);
    if (uVar4 != 0) {
        bVar2 = 1;
        goto T;
    }
    b5    = bVar2;
    uVar4 = 0xfffffffd;
    if (param_1->unk_134 == (s32) uVar4) {
        b5 = 1;
        func_02116dec((u8 *) param_1, 10);
        uVar4 = func_02116d20((u8 *) param_1, bVar2);
    }
    if (b5 != 0) {
        bVar2 = 1;
    }
T:
    if (bVar2 != 0) {
        return uVar4;
    }
    func_02114b28((u8 *) param_1);
    return func_02118640((u8 *) param_1);
s4:
    bVar2 = func_02116cb4((u8 *) param_1);
    if (bVar2 == 0) {
        return (u32) bVar2;
    }
    func_02116f14((u8 *) param_1);
    ((Unk1 *) data_021555f8)->unk_24 = 1;
    iVar3                           = func_020a7150(param_1->unk_7c);
    if (iVar3 == 0) {
        return (u32) iVar3;
    }
    param_1->unk_7c = -1;
    func_020a6610(0);
    param_1->unk_76 = 0;
    param_1->unk_78 = 0;
    return 0;
}
