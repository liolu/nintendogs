/* compiler: 1.2/base */
/* func_02080724 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u32 data_02151f44[];
extern u32 data_02151f48[];
extern u32 data_02151f50[];
extern void func_0207ff14(void);
extern void func_0207ff24(void);

void func_02080064(void) {
    if (*(u32 *) data_02151f44 != 0) {
        asm {
            mov r0, sp
            ldr r1, =0x9f
            msr CPSR_fsxc, r1
            mov sp, r0
        }
        func_0207ff14();
        ((void (*)(u32, u32))(*(u32 *) data_02151f44))((u32) data_02151f50, *(u32 *) data_02151f48);
        func_0207ff24();
    }
}
