/* compiler: 1.2/base */
/* func_02120004 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02154940[];
extern u32 func_02003a50(void);
extern void func_020a207c(void);
extern void func_02103258(void);
void func_020fc474(void) {
    u8 *iVar2;
    iVar2 = *(u8 **) data_02154940;
    if (*(u16 *) (iVar2 + 0xff84) != 0) {
        return;
    }
    if (*(u32 *) (iVar2 + 0xb4) == 0x17) {
        if (func_02003a50() == 0) {
            return;
        }
        func_020a207c();
        func_02103258();
        *(u32 *) (*(u8 **) data_02154940 + 0x368c) = 1;
        return;
    }
    *(u32 *) (iVar2 + 0x368c) = 1;
}
