/* compiler: 1.2/base */
/* func_ov004_0216adc4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214a674;
extern u32 func_02039230(void);
extern int func_ov003_02165a08(int, int);
extern int func_ov003_02166854(int, int);
extern int func_0204e000(int);
extern void func_02047c30(int, int);

void func_ov003_021657e0(int param_1) {
    u32 uVar2;
    int iVar3;
    int iVar4;
    u32 x;

    uVar2 = func_02039230();
    func_ov003_02165a08(param_1, uVar2);
    iVar3 = func_ov003_02166854(param_1, uVar2);
    if (iVar3 != 0) {
        return;
    }
    x              = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674 = x;
    if ((u16) ((u32) (u16) x * 200 >> 16) == 0) {
        if (*(s32 *) (param_1 + 0x4ac) >= 2) {
            x              = *data_0214a674 * 0x10dcd + 1;
            *data_0214a674 = x;
            switch ((u16) ((u32) (u16) x * 3 >> 16)) {
                case 0:
                    func_02047c30(param_1, 0x4cb);
                    return;
                case 1:
                    func_02047c30(param_1, 0x4cc);
                    return;
                case 2:
                    func_02047c30(param_1, 0x4cd);
                    return;
            }
            return;
        }
        x = *data_0214a674 * 0x10dcd + 1;
        {
            u16 bit        = (u16) ((x << 16) >> 31);
            *data_0214a674 = x;
            switch (bit) {
                case 0:
                    func_02047c30(param_1, 0x4cc);
                    return;
                case 1:
                    func_02047c30(param_1, 0x4cd);
                    return;
            }
        }
        return;
    }
    if ((*(u8 *) (param_1 + 0xc0) & ~2) != 0) {
        return;
    }
    iVar4 = func_0204e000((s8) * (s8 *) (param_1 + 0x88));
    if (iVar4 != 0) {
        return;
    }
    x              = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674 = x;
    if ((u16) ((u32) (u16) x * 200 >> 16) == 0) {
        func_02047c30(param_1, 0x4a1);
        return;
    }
}
