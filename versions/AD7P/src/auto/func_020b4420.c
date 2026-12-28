/* compiler: 1.2/base */
/* func_020b40d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_02142d90;
extern u8 *data_02159b14;
extern int func_01ffdb08(int a);
extern int func_020281ec(int a);
extern u8 func_02028170(int a);
extern int func_0208fbb4(u32 a, u32 b);

int func_020b4420(int param_1, u32 param_2) {
    int iVar2;
    int iVar3;

    iVar3 = (int) &data_02142d90;
    switch (param_1) {
        case 0x00030002:
            iVar3 = func_020281ec(func_01ffdb08((int) *(s16 *) (data_02159b14 + 0xe)));
            iVar3 = iVar3 + 0x78;
            break;
        case 0x00030005:
            iVar2 = func_01ffdb08((int) *(s16 *) (data_02159b14 + 0xe));
            if (iVar2 != 0) {
                iVar3 = func_0208fbb4(func_02028170(iVar2), param_2);
            }
            break;
    }
    return iVar3;
}
