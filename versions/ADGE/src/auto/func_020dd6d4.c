/* compiler: 1.2/base */
/* func_02103f78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x8];
    s32 unk_14;
    u8 unk_18[0x4c];
    s32 unk_64;
    s32 unk_68;
    u8 unk_6c[0x58];
    s32 unk_c4;
} Obj;

extern u8 *data_02159e70;
extern void func_020eb9fc(s32 a, s32 b, s32 c);
extern void func_020f094c(u8 *p, s32 v);

void func_020dd6d4(Obj *param_1) {
    s32 iVar4;
    s32 iVar3;
    s32 iVar1;
    s32 iVar2;

    iVar4 = 0;
    iVar3 = iVar4;
    if (param_1->unk_64 != 0 && param_1->unk_08 == 0) {
        iVar3 = param_1->unk_14;
        if (iVar3 == 0) {
            iVar4 = 1;
        }
    }
    if (param_1->unk_c4 == 4) {
        func_020eb9fc(1, 0x17, iVar3);
    } else {
        func_020f094c((u8 *) param_1 + 0xa8, iVar3);
    }
    if (param_1->unk_c4 == 4) {
        func_020eb9fc(3, 0x17, iVar4);
    } else {
        func_020f094c((u8 *) param_1 + 0x6c, iVar4);
    }
    iVar2 = 0;
    iVar1 = ((Unk1 *) data_02159e70)->unk_b8;
    if (iVar1 == 4 || iVar1 == 5 || iVar1 == 10) {
        iVar2 = 1;
    }
    param_1->unk_68 = iVar2;
    if (iVar2 != 0) {
        func_020eb9fc(1, 0x18, iVar3);
        func_020eb9fc(3, 0x18, iVar4);
    }
}
