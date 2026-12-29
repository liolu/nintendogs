/* compiler: 1.2/base */
/* func_ov004_0216a884 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_0214a674;
extern int func_02039230(int);
extern void func_02042870(int);
extern void func_02030fa8(int, int);
extern void func_02030f94(int, int);
extern void func_02040934(int, int);
extern int func_ov003_02166854(int, int);
extern void func_02047c30(int, int);

void func_ov003_021652a0(int param_1) {
    int iVar2;
    int iVar3;
    int *piVar4;
    u32 uVar6;

    iVar2 = func_02039230(param_1);
    if (iVar2 != 0) {
        func_02042870(param_1);
        func_02030fa8(iVar2, param_1 + 0x278);
        func_02030f94(iVar2, param_1 + 0x3d8);
        func_02040934(param_1, 0x300);
    }
    iVar3 = func_ov003_02166854(param_1, iVar2);
    if (iVar3 != 0) {
        return;
    }
    uVar6          = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674 = uVar6;
    if ((u16) ((u32) (u16) uVar6 * 200u >> 0x10) != 0) {
        return;
    }
    if (*(int *) (param_1 + 0x4ac) >= 2) {
        uVar6          = *data_0214a674 * 0x10dcd + 1;
        *data_0214a674 = uVar6;
        uVar6          = (u16) ((u32) (u16) uVar6 * 3u >> 0x10);
        switch (uVar6) {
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
    piVar4  = data_0214a674;
    iVar3   = *piVar4 * 0x10dcd + 1;
    *piVar4 = iVar3;
    uVar6   = (u16) ((u32) (iVar3 << 16) >> 31);
    switch (uVar6) {
        case 0:
            func_02047c30(param_1, 0x4cc);
            return;
        case 1:
            func_02047c30(param_1, 0x4cd);
            return;
    }
}
