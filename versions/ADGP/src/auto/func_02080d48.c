/* compiler: 1.2/base */
/* func_02080724 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u32 data_02155e64[];
extern u32 data_02155e68[];
extern u32 data_02155e70[];
extern void func_02080bf8(void);
extern void func_02080c08(void);

void func_02080d48(void) {
    if (*(u32 *) data_02155e64 != 0) {
        asm {
            mov r0, sp
            ldr r1, =0x9f
            msr CPSR_fsxc, r1
            mov sp, r0
        }
        func_02080bf8();
        ((void (*)(u32, u32))(*(u32 *) data_02155e64))((u32) data_02155e70, *(u32 *) data_02155e68);
        func_02080c08();
    }
}
