/* compiler: 1.2/base */
/* func_02109238 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021554e8[];
extern void func_020e4cc4(u8 *p);
extern void func_020e5008(void);
extern void func_020f309c(u32 a, u32 b, u32 c);
void func_020ea17c(void) {
    u32 iVar1;
    func_020e4cc4(*(u8 **) data_021554e8 + 0x5028);
    iVar1 = *(u32 *) (*(u8 **) data_021554e8 + 0xa8);
    if (iVar1 == 9) {
        return;
    }
    if (iVar1 != 10) {
        if (*(u8 **) data_021554e8 != NULL) {
            func_020e5008();
            func_020f309c(3, 0, 0);
            return;
        }
        return;
    }
    return;
}
