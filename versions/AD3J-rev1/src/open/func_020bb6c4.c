/* compiler: 1.2/base */
/* func_021153b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 *data_02153740;
extern void func_020bdf44(u32 *a);
extern void func_020be13c(u32 *a);
extern void func_020a3a70(s32 a, s32 b, s32 c);
extern void func_020afa0c(s32 a);
extern void func_020bda9c(u32 *a);
extern s32 func_01ffda04(s32 a);
extern s32 func_020276d0(s32 a);
extern s32 func_02044670(s32 a);
extern u32 func_020b8bc8(s32 a, u32 b);
extern void func_020b5508(s32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_02003d1c(s32 a);
extern void func_020af78c(void);
extern void func_020af848(void);
extern void func_020ab34c(void);

void func_020bb6c4(u32 *param_1) {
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
    iVar4              = *(s32 *) ((u8 *) data_02153740 + 0xbc);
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
    func_020bdf44(param_1 + 0x8d);
    func_020bdf44(param_1 + 0x95);
    func_020bdf44(param_1 + 0x9d);
    sVar2 = *(s16 *) (param_1 + 0x24a);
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
    func_020bdf44(param_1 + 0xa5);
    goto t22end;
t22_2:
    func_020bdf44(param_1 + 0xa5);
    func_020bdf44(param_1 + 0xad);
    func_020bdf44(param_1 + 0xb5);
t22end:
    param_1[0xbd] = 1;
    func_020a3a70(2, 8, 1);
    goto after;
g4:
    func_020bdf44(param_1 + 0x8d);
    func_020bdf44(param_1 + 0x95);
    func_020bdf44(param_1 + 0x9d);
    sVar2 = *(s16 *) (param_1 + 0x24a);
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
    func_020bdf44(param_1 + 0xa5);
    goto tg4end;
tg4_2:
    func_020bdf44(param_1 + 0xa5);
    func_020bdf44(param_1 + 0xad);
    func_020bdf44(param_1 + 0xb5);
tg4end:
    goto after;
s10:
    func_020a3a70(2, 8, 0);
dflt:
    func_020be13c(param_1 + 0x8d);
    func_020be13c(param_1 + 0x95);
    func_020be13c(param_1 + 0x9d);
    sVar2 = *(s16 *) (param_1 + 0x24a);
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
    func_020be13c(param_1 + 0xa5);
    goto tdfend;
tdf_2:
    func_020be13c(param_1 + 0xa5);
    func_020be13c(param_1 + 0xad);
    func_020be13c(param_1 + 0xb5);
tdfend:
    func_02003d1c(0x10);
    func_020af78c();
    func_020af848();
    func_020ab34c();
after:
    iVar4 = *(s32 *) ((u8 *) data_02153740 + 0xa8);
    if (iVar4 == 4 || iVar4 == 10 || iVar4 == 14) {
        func_020afa0c(1);
        func_020bda9c(param_1 + 6);
        func_020bda9c(param_1 + 0x15);
    } else if (iVar4 == 0) {
        func_020afa0c(0);
    }
    i   = 0;
    two = 2;
    one = 1;
    do {
        iVar5 = func_01ffda04((s16) i);
        if (iVar5 != 0) {
            iVar5 = func_020276d0(iVar5);
            iVar5 = func_02044670(iVar5);
            uVar1 = (u16) (i + 6);
            uVar6 = func_020b8bc8(two, uVar1);
            func_020b5508(two, uVar1, uVar6, *(s32 *) (iVar5 + 0x88), *(s32 *) (iVar5 + 0x8c), *(s32 *) (iVar5 + 0x90), one,
                          one);
        }
        i = i + 1;
    } while (i < 3);
}
