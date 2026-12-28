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

extern u32 func_02028194(int);
extern void func_020250fc(int, int, int, int);
extern void func_02024db0(int, int, int, int);
extern int func_020f550c(void);
extern void func_020f3ec8(int);
extern int func_020356ec(int);
extern void func_0209f930(int);
extern void func_0203e978(int, int);

void func_ov004_02166254(Obj *param_1) {
    u32 uVar1;
    int iVar2;
    int iVar3;
    u16 s;

    uVar1 = func_02028194((int) param_1);
    func_020250fc((int) param_1, 1, 0x17, (u32) (((s64) (s32) uVar1 * 186 + 0x800) >> 12));
    uVar1 = func_02028194((int) param_1);
    func_02024db0((int) param_1, 3, 0x18, (u32) (((s64) (s32) uVar1 * 58 + 0x800) >> 12));
    param_1->unk_484 = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_484;
    param_1->unk_3f0 = param_1->unk_3f0 - param_1->unk_484;
    param_1->unk_3fc = param_1->unk_3fc - param_1->unk_484;
    param_1->unk_488 = param_1->unk_488 + 1;
    iVar2            = func_020f550c();
    if (iVar2 != 0) {
        func_020f3ec8(param_1->unk_484);
    }
    iVar2 = func_020356ec((int) param_1);
    if (iVar2 == 0) {
        return;
    }
    func_0209f930(1);
    iVar3          = *data_0214fc88 * 0x10dcd + 1;
    iVar2          = iVar3 * 0x10000;
    *data_0214fc88 = iVar3;
    s              = (u16) (((u32) iVar2) >> 31);
    switch (s) {
        case 0:
            func_0203e978((int) param_1, 0x48d);
            return;
        case 1:
            func_0203e978((int) param_1, 0x48e);
            return;
    }
}
