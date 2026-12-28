/* compiler: 1.2/base */
/* func_ov004_02166ca4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern s32 func_020e2e1c(void);
extern void func_020e17d8(u32 a);
extern void func_02038edc(u8 *p);
extern void func_02036fbc(u8 *p, u32 a);
extern s32 func_02022dd0(u8 *p, u32 a);
extern s32 func_02022d8c(u8 *p);
extern s16 func_0203b6e4(u8 *p);
extern s32 func_0202d824(u8 *p, u32 a, u32 b, s32 c, u32 d, u32 e);
extern void func_02029204(u8 *p);
extern s32 func_020351a0(u8 *p);
extern s32 func_ov003_0216a558(void);
extern void func_ov003_0216a070(u32 a);
extern void func_02105be4(void);
extern void func_0203e2b8(u8 *p, u32 a);

void func_ov003_02162844(u8 *param_1) {
    s32 bVar1;
    s32 iVar3;
    s32 sVar2;

    *(s32 *) (param_1 + 0x4a8) = 0;
    *(s32 *) (param_1 + 0x2a0) = *(s32 *) (param_1 + 0x2a0) - *(s32 *) (param_1 + 0x4a8);
    *(s32 *) (param_1 + 0x414) = *(s32 *) (param_1 + 0x414) - *(s32 *) (param_1 + 0x4a8);
    *(s32 *) (param_1 + 0x420) = *(s32 *) (0x420 + param_1) - *(s32 *) (param_1 + 0x4a8);
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    bVar1                      = func_020e2e1c();
    if (bVar1 != 0) {
        func_020e17d8(*(u32 *) (0x4a8 + param_1));
    }
    *(u32 *) (param_1 + 0x26c) = 0x64000;
    *(u32 *) (param_1 + 0x270) = 0;
    *(u32 *) (param_1 + 0x274) = 0;
    func_02038edc(param_1);
    *(T3 *) (param_1 + 0x3d8) = *(T3 *) (param_1 + 0x26c);
    func_02036fbc(param_1, 0x300);
    bVar1 = func_02022dd0(param_1, 0x47);
    if (bVar1 != 0) {
        goto check;
    }
    bVar1 = func_02022dd0(param_1, 0x48);
    if (bVar1 != 0) {
        goto check;
    }
    iVar3 = *(u16 *) (param_1 + 0x120);
    if (iVar3 != 0) {
        iVar3 = 0;
        goto check2;
    }
    if (*(s16 *) (param_1 + 0xf0) == 0) {
        goto callp;
    }
    switch (*(s16 *) (param_1 + 0xf0)) {
        case 0x6f:
            iVar3 = 0;
            goto check2;
        default:
            goto callp;
    }
callp:
    if (func_02022d8c(param_1) == 0) {
        goto elsep;
    }
    sVar2 = func_0203b6e4(param_1);
    iVar3 = func_0202d824(param_1, 0, 0, sVar2, *(u8 *) (param_1 + 0xc4), 1);
    goto check2;
elsep:
    func_02029204(param_1);
    iVar3 = 0;
check2:
    if (iVar3 != 0) {
        return;
    }
check:
    iVar3 = func_020351a0(param_1);
    if (iVar3 != 0) {
        if (func_ov003_0216a558() != 0) {
            func_ov003_0216a070(0);
        }
        func_02105be4();
        func_0203e2b8(param_1, 0x4c9);
    }
}
