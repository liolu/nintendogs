/* compiler: 1.2/base */
/* func_02080724 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u32 data_021566ec[];
extern u32 data_021566f0[];
extern u32 data_021566f8[];
extern void func_02080e20(void);
extern void func_02080e30(void);

void func_02080f68(void) {
    if (*(u32 *) data_021566ec != 0) {
        asm {
            mov r0, sp
            ldr r1, =0x9f
            msr CPSR_fsxc, r1
            mov sp, r0
        }
        func_02080e20();
        ((void (*)(u32, u32))(*(u32 *) data_021566ec))((u32) data_021566f8, *(u32 *) data_021566f0);
        func_02080e30();
    }
}
