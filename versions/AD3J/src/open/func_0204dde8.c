/* compiler: 1.2/base */
/* func_02044acc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214a674;
extern u32 data_0214a670;
extern u8 *data_021554c8;
extern void func_01ff8980(u8 *p);

typedef struct {
    u32 w[3];
} Blk12;

void func_0204dde8(u32 *param_1) {
    if (*(u32 *) (data_0214a674 + 0x60) == 0) {
        *(u32 *) (data_0214a674 + 0x60)   = data_0214a670;
        *(Blk12 *) (data_0214a674 + 0x64) = *(Blk12 *) (*(u8 **) (data_021554c8 + 0x1c) + 72);
        func_01ff8980(data_0214a674 + 0x64);
    }
    *(Blk12 *) param_1 = *(Blk12 *) (data_0214a674 + 0x64);
}
