/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 func_02080c28(void);
extern void func_02080c3c(s32);
extern void func_020883c8(void *);
extern void func_0207f5fc(void *);

void func_02087274(u8 *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02080c28();
    func_020883c8(arg0);
    *(u32 *) (arg0 + 0xC)  = *(u32 *) (arg0 + 0xC) & ~0xF;
    *(s32 *) (arg0 + 0x14) = arg1;
    func_0207f5fc(arg0 + 0x18);
    func_02080c3c(temp_r4);
}
