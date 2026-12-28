/* compiler: 1.2/base */
/* func_02080724 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u32 data_02153594[];
extern u32 data_02153598[];
extern u32 data_021535a0[];
extern void func_02080ce8(void);
extern void func_02080cf8(void);

void func_02080e28(void) {
    if (*(u32 *) data_02153594 != 0) {
        asm {
            mov r0, sp
            ldr r1, =0x9f
            msr CPSR_fsxc, r1
            mov sp, r0
        }
        func_02080ce8();
        ((void (*)(u32, u32))(*(u32 *) data_02153594))((u32) data_021535a0, *(u32 *) data_02153598);
        func_02080cf8();
    }
}
