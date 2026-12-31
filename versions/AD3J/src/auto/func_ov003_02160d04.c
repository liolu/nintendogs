/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02166334 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x2a0];
    u32 unk_2a0;
    u8 pad_2a4[0x170];
    u32 unk_414;
    u8 pad_418[0x8];
    u32 unk_420;
    u8 pad_424[0x84];
    u32 unk_4a8;
    u32 unk_4ac;
} Obj;

extern u32 func_02031a64(int);
extern void func_0202e9ac(int, int, int, int);
extern void func_0202e660(int, int, int, int);
extern int func_0211cc4c(void);
extern void func_0211b608(int);
extern int func_0203eb18(int);
extern void func_0200c864(int);
extern void func_02047c30(int, int);

void func_ov003_02160d04(Obj *param_1) {
    u32 uVar1;
    int iVar2;
    int iVar3;
    u16 s;

    uVar1 = func_02031a64((int) param_1);
    func_0202e9ac((int) param_1, 1, 0x17, (u32) (((s64) (s32) uVar1 * 186 + 0x800) >> 12));
    uVar1 = func_02031a64((int) param_1);
    func_0202e660((int) param_1, 3, 0x18, (u32) (((s64) (s32) uVar1 * 58 + 0x800) >> 12));
    param_1->unk_4a8 = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_4a8;
    param_1->unk_414 = param_1->unk_414 - param_1->unk_4a8;
    param_1->unk_420 = param_1->unk_420 - param_1->unk_4a8;
    param_1->unk_4ac = param_1->unk_4ac + 1;
    iVar2            = func_0211cc4c();
    if (iVar2 != 0) {
        func_0211b608(param_1->unk_4a8);
    }
    iVar2 = func_0203eb18((int) param_1);
    if (iVar2 == 0) {
        return;
    }
    func_0200c864(1);
    iVar3          = *data_0214a674 * 0x10dcd + 1;
    iVar2          = iVar3 * 0x10000;
    *data_0214a674 = iVar3;
    s              = (u16) (((u32) iVar2) >> 31);
    switch (s) {
        case 0:
            func_02047c30((int) param_1, 0x48c);
            return;
        case 1:
            func_02047c30((int) param_1, 0x48d);
            return;
    }
}
