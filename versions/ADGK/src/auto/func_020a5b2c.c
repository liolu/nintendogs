/* compiler: 1.2/base */
/* func_02127ddc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    u8 *unk_30;
} Obj;

extern void func_020964f4(u8 *p, int v);
extern s32 func_020940b8(int v);
extern void func_02096488(s32 a, int b);
extern void func_02094070(u8 *p, int v);
extern void func_02095a0c(u8 *p, int a, int b);
extern void func_020959b4(u8 *p, int a, int b);
extern void func_02095958(u8 *p, int a, int b);
extern void func_020958fc(u8 *p, int a, int b);
extern void func_020958a4(u8 *p, int a, int b);
extern void func_0209584c(u8 *p, int a, int b);
extern void func_020957f0(u8 *p, int a, int b);
extern void func_02095794(u8 *p, int a, int b);

void func_020a5b2c(s16 param_1, s16 param_2) {
    Unk1 *p;
    s32 uVar5;
    s32 iVar1;

    p = (Unk1 *) (((Obj *) data_0215ca34)->unk_30);
    func_020964f4((u8 *) p, param_1);
    p->unk_06 = -1;
    iVar1     = func_020940b8(param_2);
    func_02096488(iVar1, param_1);
    func_02094070((u8 *) p, param_2);
    uVar5 = 0;
    do {
        func_02095a0c((u8 *) p + 0x85c, param_1, uVar5);
        func_020959b4((u8 *) p + 0x9d8, param_2, uVar5);
        func_02095958((u8 *) p + 0x9d8, param_1, uVar5);
        func_020958fc((u8 *) p + 0x85c, param_2, uVar5);
        func_020958a4((u8 *) p + 0x998, param_1, uVar5);
        func_0209584c((u8 *) p + 0xb14, param_2, uVar5);
        func_020957f0((u8 *) p + 0xb14, param_1, uVar5);
        func_02095794((u8 *) p + 0x998, param_2, uVar5);
        uVar5 = (s16) (uVar5 + 1);
    } while (uVar5 < 20);
}
