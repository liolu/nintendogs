/* compiler: 1.2/base */
/* func_ov004_0216c088 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
} Obj;

extern u16 data_ov004_0216e2fc[];
extern u32 *data_0214da84;
extern int func_ov004_0216cadc(void);
extern void func_ov004_0216c5f4(int);
extern void func_020a5860(void);
extern int func_ov004_0216a2dc(int);
extern void func_0203e5e8(int, int);

int func_ov004_0216a128(Obj *param_1) {
    u16 local[5];
    int iVar3;
    u32 x;
    u16 uVar1;

    local[0] = data_ov004_0216e2fc[0];
    local[1] = data_ov004_0216e2fc[1];
    local[2] = data_ov004_0216e2fc[2];
    local[3] = data_ov004_0216e2fc[3];
    local[4] = data_ov004_0216e2fc[4];
    iVar3    = func_ov004_0216cadc();
    if (iVar3 != 0) {
        func_ov004_0216c5f4(1);
    }
    func_020a5860();
    uVar1          = local[param_1->unk_8e];
    x              = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = x;
    if ((u16) (((u32) uVar1 * (u16) x) >> 16) == 0) {
        x              = *data_0214da84 * 0x10dcd + 1;
        *data_0214da84 = x;
        switch ((u16) (((u32) (u16) x * 5) >> 16)) {
            case 0:
                func_0203e5e8((int) param_1, 0x4ac);
                return 1;
            case 1:
                func_0203e5e8((int) param_1, 0x4ad);
                return 1;
            case 2:
                func_0203e5e8((int) param_1, 0x4ae);
                return 1;
            case 3:
                func_0203e5e8((int) param_1, 0x4af);
                return 1;
            case 4:
                func_0203e5e8((int) param_1, 1200);
                return 1;
            default:
                return 0;
        }
    } else {
        return func_ov004_0216a2dc((int) param_1);
    }
}
