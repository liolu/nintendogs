/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_021661b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x2a0];
    int unk_2a0;
    u8 pad_2a4[0x170];
    int unk_414;
    u8 pad_418[0x8];
    int unk_420;
    u8 pad_424[0x84];
    int unk_4a8;
    int unk_4ac;
} Obj;

extern int func_02031a64(int);
extern void func_0202e9ac(int, int, int, u32);
extern void func_0202e660(int, int, int, u32);
extern int func_0211cc4c(void);
extern void func_0211b608(int);
extern int func_0203eb18(int);
extern void func_0200c864(int);
extern void func_02047c30(int, int);

void func_ov003_02160b84(Obj *param_1) {
    int iVar2;
    u32 x;
    u16 f;
    int v;

    v = func_02031a64((int) param_1);
    func_0202e9ac((int) param_1, 1, 0x17, (u32) ((((s64) v * 0xba) + 0x800) >> 12));
    v = func_02031a64((int) param_1);
    func_0202e660((int) param_1, 3, 0x18, -(u32) ((((s64) v * 0x3a) + 0x800) >> 12));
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
    x              = *data_0214a674 * 0x10dcd + 1;
    f              = (u16) (((u32) x << 16) >> 31);
    *data_0214a674 = x;
    switch (f) {
        case 0:
            func_02047c30((int) param_1, 0x48c);
            return;
        case 1:
            func_02047c30((int) param_1, 0x48d);
            return;
    }
}
