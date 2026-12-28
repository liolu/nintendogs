/* compiler: 1.2/base */
/* func_ov004_0216a884 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x488];
    int unk_488;
} Obj;

extern int func_0202f8d4(int);
extern void func_02039028(int);
extern void func_02027658(int, int);
extern void func_02027644(int, int);
extern void func_02037050(int, int);
extern int func_ov004_02167e08(int, int);
extern void func_0203e4e8(int, int);

void func_ov004_02166864(Obj *param_1) {
    int iVar2;
    int iVar3;
    int *piVar4;
    u32 uVar6;

    iVar2 = func_0202f8d4((int) param_1);
    if (iVar2 != 0) {
        func_02039028((int) param_1);
        func_02027658(iVar2, (int) param_1 + 0x278);
        func_02027644(iVar2, (int) param_1 + 0x3b4);
        func_02037050((int) param_1, 0x300);
    }
    iVar3 = func_ov004_02167e08((int) param_1, iVar2);
    if (iVar3 != 0) {
        return;
    }
    uVar6          = *data_0214b904 * 0x10dcd + 1;
    *data_0214b904 = uVar6;
    if ((u16) ((u32) (u16) uVar6 * 200u >> 0x10) != 0) {
        return;
    }
    if (param_1->unk_488 >= 2) {
        uVar6          = *data_0214b904 * 0x10dcd + 1;
        *data_0214b904 = uVar6;
        uVar6          = (u16) ((u32) (u16) uVar6 * 3u >> 0x10);
        switch (uVar6) {
            case 0:
                func_0203e4e8((int) param_1, 0x4cc);
                return;
            case 1:
                func_0203e4e8((int) param_1, 0x4cd);
                return;
            case 2:
                func_0203e4e8((int) param_1, 0x4ce);
                return;
        }
        return;
    }
    piVar4  = data_0214b904;
    iVar3   = *piVar4 * 0x10dcd + 1;
    *piVar4 = iVar3;
    uVar6   = (u16) ((u32) (iVar3 << 16) >> 31);
    switch (uVar6) {
        case 0:
            func_0203e4e8((int) param_1, 0x4cd);
            return;
        case 1:
            func_0203e4e8((int) param_1, 0x4ce);
            return;
    }
}
