/* compiler: 1.2/base */
/* func_02042100 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a674;
extern u32 data_021554b0;
extern u32 data_0213759c;
extern u32 data_0214a670;
extern void func_0204b4dc(s32 a);
extern void func_02047c38(s32 a);
extern void func_020fba94(void);
extern void func_0204d1ec(void);

void func_0204b424(void) {
    s32 i;
    s32 iVar3;

    i = 0;
    do {
        if (i < 0 || i >= 3) {
            iVar3 = 0;
        } else {
            iVar3 = *(s32 *) (*(u8 **) &data_0214a674 + i * 4 + 0x50);
        }
        func_0204b4dc(i);
        if (iVar3 != 0) {
            func_02047c38(iVar3);
        }
        i = (s8) (i + 1);
    } while (i < 3);
    func_020fba94();
    func_0204d1ec();
    if (*(u16 *) *(u8 **) &data_021554b0 == 0) {
        data_0213759c = 0;
    }
    data_0214a670 = 0;
    data_0214a674 = 0;
}
