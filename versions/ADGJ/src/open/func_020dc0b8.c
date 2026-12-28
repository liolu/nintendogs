/* compiler: 1.2/base */
/* func_020b40d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_0213e1bc;
extern u8 *data_021554b0;
extern int func_01ffda04(int a);
extern int func_02031abc(int a);
extern u8 func_02031a40(int a);
extern int func_020ecc28(u32 a, u32 b);

int func_020dc0b8(int param_1, u32 param_2) {
    int iVar2;
    int iVar3;

    iVar3 = (int) &data_0213e1bc;
    switch (param_1) {
        case 0x00030002:
            iVar3 = func_02031abc(func_01ffda04((int) *(s16 *) (data_021554b0 + 0xe)));
            iVar3 = iVar3 + 0x78;
            break;
        case 0x00030005:
            iVar2 = func_01ffda04((int) *(s16 *) (data_021554b0 + 0xe));
            if (iVar2 != 0) {
                iVar3 = func_020ecc28(func_02031a40(iVar2), param_2);
            }
            break;
    }
    return iVar3;
}
