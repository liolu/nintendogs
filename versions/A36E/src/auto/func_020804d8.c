/* compiler: 1.2/base */
/* func_02080b98 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020804c4(void);
extern u64 func_0207e784(void);
extern void func_02064fb8(u32 a, u32 b);
extern void func_0206ba40(u32 a);
extern void func_0207e570(u32 a);
extern void func_0207e4bc(u32 a);
extern void func_02080558(u32 a);
extern void func_01ffe114(void);

void func_020804d8(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    u64 r;
    u32 uVar1;
    u32 extraout_r1;

    if (*(vu16 *) 0x027ffc40 == 2) {
        func_020804c4();
    }
    r           = func_0207e784();
    uVar1       = (u32) r;
    extraout_r1 = (u32) (r >> 32);
    func_02064fb8((u16) uVar1, extraout_r1);
    func_0206ba40(0);
    func_0206ba40(1);
    func_0206ba40(2);
    func_0206ba40(3);
    func_0207e570(0x40000);
    func_0207e4bc(0xffffffff);
    *(vu32 *) 0x027ffc20 = param_1;
    func_02080558(0x10);
    func_01ffe114();
}
