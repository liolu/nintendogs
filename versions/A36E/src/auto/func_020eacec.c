/* compiler: 1.2/base */
/* func_0210e478 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02154940[];
extern void func_02003d80(u32 a);
extern void func_020ee26c(u32 a, s16 b, s16 c);
void func_020eacec(u32 *param_1) {
    s32 iVar2;
    *param_1 = 0;
    iVar2    = *(s32 *) (*(u8 **) data_02154940 + 0xbc);
    switch (iVar2) {
        case 7:
            func_020ee26c(0x14, *(s16 *) ((u8 *) param_1 + 0xa3c), *(s16 *) ((u8 *) param_1 + 0xa3e));
            return;
        case 12:
            func_020ee26c(0x14, *(s16 *) ((u8 *) param_1 + 0xa3c), *(s16 *) ((u8 *) param_1 + 0xa3e));
            return;
        case 3:
            func_02003d80(0x14);
            return;
    }
}
