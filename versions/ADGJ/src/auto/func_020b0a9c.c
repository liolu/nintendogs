/* compiler: 1.2/base */
/* func_02080724 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u32 data_02155334[];
extern u32 data_02155338[];
extern u32 data_02155340[];
extern void func_020b095c(void);
extern void func_020b096c(void);

void func_020b0a9c(void) {
    if (*(u32 *) data_02155334 != 0) {
        asm {
            mov r0, sp
            ldr r1, =0x9f
            msr CPSR_fsxc, r1
            mov sp, r0
        }
        func_020b095c();
        ((void (*)(u32, u32))(*(u32 *) data_02155334))((u32) data_02155340, *(u32 *) data_02155338);
        func_020b096c();
    }
}
