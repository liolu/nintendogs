/* compiler: 1.2/base */
/* func_020b40d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_0214482c;
extern u8 *data_0215ca3c;
extern int func_01ffd77c(int a);
extern int func_0202324c(int a);
extern u8 func_020231d0(int a);
extern int func_02090460(u32 a, u32 b);

int func_020b51f4(int param_1, u32 param_2) {
    int iVar2;
    int iVar3;

    iVar3 = (int) &data_0214482c;
    switch (param_1) {
        case 0x00030002:
            iVar3 = func_0202324c(func_01ffd77c((int) *(s16 *) (data_0215ca3c + 0xe)));
            iVar3 = iVar3 + 0x78;
            break;
        case 0x00030005:
            iVar2 = func_01ffd77c((int) *(s16 *) (data_0215ca3c + 0xe));
            if (iVar2 != 0) {
                iVar3 = func_02090460(func_020231d0(iVar2), param_2);
            }
            break;
    }
    return iVar3;
}
