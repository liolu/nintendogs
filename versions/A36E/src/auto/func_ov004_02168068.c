/* compiler: 1.2/base */
/* func_ov004_0216c088 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
} Obj;

extern int func_ov004_0216aa1c(void);
extern void func_ov004_0216a534(int);
extern void func_02102ef0(void);
extern int func_ov004_0216821c(int);
extern void func_0203e4e8(int, int);

int func_ov004_02168068(Obj *param_1) {
    u16 local[5];
    int iVar3;
    u32 x;
    u16 uVar1;

    local[0] = data_ov004_0216c23c[0];
    local[1] = data_ov004_0216c23c[1];
    local[2] = data_ov004_0216c23c[2];
    local[3] = data_ov004_0216c23c[3];
    local[4] = data_ov004_0216c23c[4];
    iVar3    = func_ov004_0216aa1c();
    if (iVar3 != 0) {
        func_ov004_0216a534(1);
    }
    func_02102ef0();
    uVar1          = local[param_1->unk_8e];
    x              = *data_0214b904 * 0x10dcd + 1;
    *data_0214b904 = x;
    if ((u16) (((u32) uVar1 * (u16) x) >> 16) == 0) {
        x              = *data_0214b904 * 0x10dcd + 1;
        *data_0214b904 = x;
        switch ((u16) (((u32) (u16) x * 5) >> 16)) {
            case 0:
                func_0203e4e8((int) param_1, 0x4ac);
                return 1;
            case 1:
                func_0203e4e8((int) param_1, 0x4ad);
                return 1;
            case 2:
                func_0203e4e8((int) param_1, 0x4ae);
                return 1;
            case 3:
                func_0203e4e8((int) param_1, 0x4af);
                return 1;
            case 4:
                func_0203e4e8((int) param_1, 1200);
                return 1;
            default:
                return 0;
        }
    } else {
        return func_ov004_0216821c((int) param_1);
    }
}
