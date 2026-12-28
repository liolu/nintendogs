/* compiler: 1.2/base */
/* func_02007f98 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *func_01ffda04(s32 x);
typedef struct {
    u32 w[3];
} Blk12;
void func_02007f24(u8 *p) {
    u8 *a = func_01ffda04(2);
    u32 loc[3];
    if (a == NULL) {
        return;
    }
    if (p == NULL) {
        return;
    }
    *(Blk12 *) loc      = *(Blk12 *) (a + 0x300);
    loc[1]              = 0;
    *(u32 *) (p + 0x20) = loc[0] + (*(u32 **) (*(u32 **) (p + 0x18)))[1];
    *(u32 *) (p + 0x24) = loc[1] + (*(u32 **) (*(u32 **) (p + 0x18)))[2];
    *(u32 *) (p + 0x28) = loc[2] + (*(u32 **) (*(u32 **) (p + 0x18)))[3];
}
