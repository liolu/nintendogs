/* compiler: 1.2/base */
/* func_021153b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 *data_021554e8;
extern void func_020f84d4(u32 *a);
extern void func_020f86cc(u32 *a);
extern void func_020de434(s32 a, s32 b, s32 c);
extern void func_020ea04c(s32 a);
extern void func_020f802c(u32 *a);
extern s32 func_01ffda04(s32 a);
extern s32 func_02031048(s32 a);
extern s32 func_0204dfe8(s32 a);
extern u32 func_020f3158(s32 a, u32 b);
extern void func_020efb14(s32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_02003d1c(s32 a);
extern void func_020e9dcc(void);
extern void func_020e9e88(void);
extern void func_020e5d34(void);

void func_020f5c54(u32 *param_1) {
    s32 iVar4;
    s32 iVar5;
    u32 uVar1;
    u32 uVar6;
    s16 sVar2;
    s32 i;
    s32 two;
    s32 one;

    *param_1           = 0;
    param_1[0x2f4 / 4] = 0;
    param_1[0x2f8 / 4] = 0;
    param_1[0x2fc / 4] = 0;
    iVar4              = *(s32 *) ((u8 *) data_021554e8 + 0xbc);
    if (iVar4 > 10) {
        goto gt10;
    }
    if (iVar4 >= 10) {
        goto s10;
    }
    if (iVar4 != 4) {
        goto dflt;
    }
    goto g4;
gt10:
    if (iVar4 > 34) {
        goto dflt;
    }
    if (iVar4 < 30) {
        goto dflt;
    }
    if (iVar4 == 30) {
        goto g4;
    }
    if (iVar4 != 34) {
        goto dflt;
    }
    func_020f84d4(param_1 + 0x8d);
    func_020f84d4(param_1 + 0x95);
    func_020f84d4(param_1 + 0x9d);
    sVar2 = *(s16 *) (param_1 + 0x249);
    if (sVar2 == 0) {
        goto t22end;
    }
    switch (sVar2) {
        case 1:
            goto t22_1;
        case 2:
            goto t22_2;
    }
    goto t22end;
t22_1:
    func_020f84d4(param_1 + 0xa5);
    goto t22end;
t22_2:
    func_020f84d4(param_1 + 0xa5);
    func_020f84d4(param_1 + 0xad);
    func_020f84d4(param_1 + 0xb5);
t22end:
    param_1[0xbd] = 1;
    func_020de434(2, 8, 1);
    goto after;
g4:
    func_020f84d4(param_1 + 0x8d);
    func_020f84d4(param_1 + 0x95);
    func_020f84d4(param_1 + 0x9d);
    sVar2 = *(s16 *) (param_1 + 0x249);
    if (sVar2 == 0) {
        goto tg4end;
    }
    switch (sVar2) {
        case 1:
            goto tg4_1;
        case 2:
            goto tg4_2;
    }
    goto tg4end;
tg4_1:
    func_020f84d4(param_1 + 0xa5);
    goto tg4end;
tg4_2:
    func_020f84d4(param_1 + 0xa5);
    func_020f84d4(param_1 + 0xad);
    func_020f84d4(param_1 + 0xb5);
tg4end:
    goto after;
s10:
    func_020de434(2, 8, 0);
dflt:
    func_020f86cc(param_1 + 0x8d);
    func_020f86cc(param_1 + 0x95);
    func_020f86cc(param_1 + 0x9d);
    sVar2 = *(s16 *) (param_1 + 0x249);
    if (sVar2 == 0) {
        goto tdfend;
    }
    switch (sVar2) {
        case 1:
            goto tdf_1;
        case 2:
            goto tdf_2;
    }
    goto tdfend;
tdf_1:
    func_020f86cc(param_1 + 0xa5);
    goto tdfend;
tdf_2:
    func_020f86cc(param_1 + 0xa5);
    func_020f86cc(param_1 + 0xad);
    func_020f86cc(param_1 + 0xb5);
tdfend:
    func_02003d1c(0x10);
    func_020e9dcc();
    func_020e9e88();
    func_020e5d34();
after:
    iVar4 = *(s32 *) ((u8 *) data_021554e8 + 0xa8);
    if (iVar4 == 4 || iVar4 == 10 || iVar4 == 14) {
        func_020ea04c(1);
        func_020f802c(param_1 + 6);
        func_020f802c(param_1 + 0x15);
    } else if (iVar4 == 0) {
        func_020ea04c(0);
    }
    i   = 0;
    two = 2;
    one = 1;
    do {
        iVar5 = func_01ffda04((s16) i);
        if (iVar5 != 0) {
            iVar5 = func_02031048(iVar5);
            iVar5 = func_0204dfe8(iVar5);
            uVar1 = (u16) (i + 6);
            uVar6 = func_020f3158(two, uVar1);
            func_020efb14(two, uVar1, uVar6, *(s32 *) (iVar5 + 0x88), *(s32 *) (iVar5 + 0x8c), *(s32 *) (iVar5 + 0x90), one,
                          one);
        }
        i = i + 1;
    } while (i < 3);
}
