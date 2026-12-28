/* compiler: 1.2/base */
/* func_ov004_02166334 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2a0];
    u32 unk_2a0;
    u8 unk_2a4[0x14c];
    u32 unk_3f0;
    u8 unk_3f4[0x8];
    u32 unk_3fc;
    u8 unk_400[0x84];
    u32 unk_484;
    u32 unk_488;
} Obj;

extern u32 func_02028124(int);
extern void func_0202508c(int, int, int, int);
extern void func_02024d40(int, int, int, int);
extern int func_020f5220(void);
extern void func_020f3bdc(int);
extern int func_0203567c(int);
extern void func_0209f59c(int);
extern void func_0203e908(int, int);

void func_ov004_02166334(Obj *param_1) {
    u32 uVar1;
    int iVar2;
    int iVar3;
    u16 s;

    uVar1 = func_02028124((int) param_1);
    func_0202508c((int) param_1, 1, 0x17, (u32) (((s64) (s32) uVar1 * 186 + 0x800) >> 12));
    uVar1 = func_02028124((int) param_1);
    func_02024d40((int) param_1, 3, 0x18, (u32) (((s64) (s32) uVar1 * 58 + 0x800) >> 12));
    param_1->unk_484 = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_484;
    param_1->unk_3f0 = param_1->unk_3f0 - param_1->unk_484;
    param_1->unk_3fc = param_1->unk_3fc - param_1->unk_484;
    param_1->unk_488 = param_1->unk_488 + 1;
    iVar2            = func_020f5220();
    if (iVar2 != 0) {
        func_020f3bdc(param_1->unk_484);
    }
    iVar2 = func_0203567c((int) param_1);
    if (iVar2 == 0) {
        return;
    }
    func_0209f59c(1);
    iVar3          = *data_0214f464 * 0x10dcd + 1;
    iVar2          = iVar3 * 0x10000;
    *data_0214f464 = iVar3;
    s              = (u16) (((u32) iVar2) >> 31);
    switch (s) {
        case 0:
            func_0203e908((int) param_1, 0x48d);
            return;
        case 1:
            func_0203e908((int) param_1, 0x48e);
            return;
    }
}
