/* compiler: 1.2/base */
/* func_ov004_0216c088 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_ov003_0216ab8c[];
extern u32 *data_0214a674;
extern int func_ov003_02169398(void);
extern void func_ov003_02168eb0(int);
extern void func_0206b3b4(void);
extern int func_ov003_02166c74(int);
extern void func_02047c30(int, int);

int func_ov003_02166abc(int param_1) {
    u16 local[5];
    int iVar3;
    u32 x;
    u16 uVar1;

    local[0] = data_ov003_0216ab8c[0];
    local[1] = data_ov003_0216ab8c[1];
    local[2] = data_ov003_0216ab8c[2];
    local[3] = data_ov003_0216ab8c[3];
    local[4] = data_ov003_0216ab8c[4];
    iVar3    = func_ov003_02169398();
    if (iVar3 != 0) {
        func_ov003_02168eb0(1);
    }
    func_0206b3b4();
    uVar1          = local[*(s8 *) (param_1 + 0x8e)];
    x              = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674 = x;
    if ((u16) (((u32) uVar1 * (u16) x) >> 16) == 0) {
        x              = *data_0214a674 * 0x10dcd + 1;
        *data_0214a674 = x;
        switch ((u16) (((u32) (u16) x * 5) >> 16)) {
            case 0:
                func_02047c30(param_1, 0x4ac);
                return 1;
            case 1:
                func_02047c30(param_1, 0x4ad);
                return 1;
            case 2:
                func_02047c30(param_1, 0x4ae);
                return 1;
            case 3:
                func_02047c30(param_1, 0x4af);
                return 1;
            case 4:
                func_02047c30(param_1, 1200);
                return 1;
            default:
                return 0;
        }
    } else {
        return func_ov003_02166c74(param_1);
    }
}
