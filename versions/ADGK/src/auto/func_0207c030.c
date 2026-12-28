/* compiler: 1.2/base */
/* func_0207bf18 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u32 data_021588ec[];
extern u32 data_021588f0[];
extern u32 data_021588f8[];
extern void func_0207bee8(void);
extern void func_0207bef8(void);

void func_0207c030(void) {
    if (*(u32 *) data_021588ec != 0) {
        asm {
            mov r0, sp
            ldr r1, =0x9f
            msr CPSR_fsxc, r1
            mov sp, r0
        }
        func_0207bee8();
        ((void (*)(u32, u32))(*(u32 *) data_021588ec))((u32) data_021588f8, *(u32 *) data_021588f0);
        func_0207bef8();
    }
}
