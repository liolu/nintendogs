/* compiler: 1.2/base */
/* func_ov004_02166e40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa5];
    u8 unk_a5;
    u8 unk_a6[0x4a];
    s16 unk_f0;
    u8 unk_f2[0x20];
    u16 unk_112;
    u8 unk_114[0x18c];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Obj;

extern int func_020d2a74(void);
extern void func_020d1430(u32 a);
extern int func_02022dc0(int p);
extern s16 func_0203b820(int p);
extern int func_0202d850(int p, int a, int b, int c, u8 d, int e);
extern void func_0202922c(int p);
extern int func_0203527c(int p);
extern void func_0203e4e8(int p, s16 v);

void func_ov004_02162e20(Obj *param_1) {
    int iVar3;
    s16 sVar2;
    s32 sv;

    param_1->unk_484 = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_484;
    param_1->unk_3f0 = param_1->unk_3f0 - param_1->unk_484;
    param_1->unk_3fc = param_1->unk_3fc - param_1->unk_484;
    param_1->unk_488 = param_1->unk_488 + 1;
    if (func_020d2a74() != 0) {
        func_020d1430((u32) param_1->unk_484);
    }
    iVar3 = param_1->unk_112;
    if (iVar3 != 0) {
        iVar3 = 0;
        goto E;
    }
    sv = param_1->unk_f0;
    if (sv == 0) {
        goto CALL;
    }
    switch (sv) {
        case 0x6f:
            iVar3 = 0;
            break;
        default:
            goto CALL;
    }
    goto E;
CALL:
    if (func_02022dc0((int) param_1) == 0) {
        goto F;
    }
    sVar2 = func_0203b820((int) param_1);
    iVar3 = func_0202d850((int) param_1, 0, 0, sVar2, param_1->unk_a5, 1);
    goto E;
F:
    func_0202922c((int) param_1);
    iVar3 = 0;
E:
    if (iVar3 == 0) {
        if (func_0203527c((int) param_1) != 0) {
            func_0203e4e8((int) param_1, 0x4c6);
        }
    }
}
