/* compiler: 1.2/base */
/* func_020b1374 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021446f8;
extern int func_02108cf8(void);
extern int func_01ffd77c(int a);
extern int func_0202324c(int a);
extern u8 func_020231d0(int a);
extern int func_02090460(u32 a, u32 b);

int func_020b2494(int param_1, u32 param_2) {
    u8 bVar1;
    int iVar2;
    int iVar3;

    iVar3 = (int) &data_021446f8;
    switch (param_1) {
        case 0x30002:
            iVar3 = func_02108cf8();
            iVar3 = func_01ffd77c(iVar3);
            iVar3 = func_0202324c(iVar3);
            iVar3 = iVar3 + 0x78;
            break;
        case 0x30005:
            iVar2 = func_02108cf8();
            iVar2 = func_01ffd77c(iVar2);
            if (iVar2 != 0) {
                bVar1 = func_020231d0(iVar2);
                iVar3 = func_02090460((u32) bVar1, param_2);
            }
            break;
    }
    return iVar3;
}
