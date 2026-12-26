/* compiler: 1.2/base -pragma "opt_common_subs off" */
/* func_0206566c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214ec20[];
extern u8 data_0214ea80[];
extern u8 data_0214eac0[];
extern u8 data_0214f200[];
extern void func_02065598(void);
extern void func_020655ec(void);
extern void func_0206cc3c(int a, void *b, int c);
extern void func_0208022c(u32 a, int b);
extern u32 func_02080724(void);
extern void func_0208071c(u32 a);
extern void func_0206cdc0(u32 a, void *b, int c);
extern void func_0207f734(u8 *p, void *b, int a, void *c, int d, int e);
extern void func_0207f5c8(u8 *p);
extern void func_0206d29c(int a, void *b);
extern void func_02065268(int a);

static inline void MI_CpuClear32(void *dest, u32 size) {
    vu32 z = 0;
    func_0206cc3c(z, dest, size);
}

void func_020652b4(void) {
    u8 *puVar1;
    u32 uVar3;

    puVar1                   = data_0214ec20;
    *(vu32 *) (puVar1 + 8)   = 0xfffffffd;
    *(vu32 *) (puVar1 + 0xc) = 0;
    *(u32 *) (puVar1 + 0x14) = 0;
    *(u32 *) puVar1          = (u32) data_0214ea80;
    MI_CpuClear32(data_0214ea80, 0x40);
    func_0208022c((u32) data_0214ea80, 0x40);
    uVar3 = func_02080724();
    func_0208071c(0);
    func_0206cdc0(*(u16 *) 0x027ffc40 == 2 ? 0x023fe940 : 0x027ffe00, data_0214eac0, 352);
    func_0208071c(uVar3);
    *(u16 *) (puVar1 + 16)   = 0;
    *(u16 *) (puVar1 + 212)  = 0;
    *(u32 *) (puVar1 + 0x38) = 4;
    func_0207f734(puVar1 + 60, (void *) func_02065598, 0, data_0214f200, 1024, *(vu32 *) (puVar1 + 0x38));
    func_0207f5c8(puVar1 + 60);
    func_0206d29c(11, (void *) func_020655ec);
    if (*(u16 *) 0x027ffc40 == 2) {
        return;
    }
    func_02065268(1);
}
