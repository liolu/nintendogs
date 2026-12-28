/* compiler: 1.2/base */
/* func_02080724 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u32 data_021540e4[];
extern u32 data_021540e8[];
extern u32 data_021540f0[];
extern void func_020806f4(void);
extern void func_02080704(void);

void func_02080844(void) {
    if (*(u32 *) data_021540e4 != 0) {
        asm {
            mov r0, sp
            ldr r1, =0x9f
            msr CPSR_fsxc, r1
            mov sp, r0
        }
        func_020806f4();
        ((void (*)(u32, u32))(*(u32 *) data_021540e4))((u32) data_021540f0, *(u32 *) data_021540e8);
        func_02080704();
    }
}
