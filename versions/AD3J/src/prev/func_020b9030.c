/* compiler: 1.2/base */
/* func_02120004 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021554e8[];
extern u32 func_020039ec(void);
extern void func_020c7dc0(void);
extern void func_0206b718(void);
void func_020b9030(void) {
    u8 *iVar2;
    iVar2 = *(u8 **) data_021554e8;
    if (*(u16 *) (iVar2 + 0xfcc8) != 0) {
        return;
    }
    if (*(u32 *) (iVar2 + 0xb4) == 0x17) {
        if (func_020039ec() == 0) {
            return;
        }
        func_020c7dc0();
        func_0206b718();
        *(u32 *) (*(u8 **) data_021554e8 + 0x34d4) = 1;
        return;
    }
    *(u32 *) (iVar2 + 0x34d4) = 1;
}
