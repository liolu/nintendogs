/* compiler: 1.2/base */
/* func_02065fa4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02150bc0;
typedef void (*FnPtr)(u32);
u32 func_0208134c(void);
void func_0207fc08(u8 *p);
void func_0207fbd4(u8 *p);
void func_02081360(u32 v);

void func_02066440(void) {
    u8 *g;
    FnPtr pcVar3;
    u32 uVar2;
    u32 r4v;

    g                     = (u8 *) &data_02150bc0;
    pcVar3                = *(FnPtr *) (g + 0x28);
    uVar2                 = *(u32 *) (g + 0x2c);
    *(u32 *) (*(u8 **) g) = 0;
    r4v                   = func_0208134c();
    *(u32 *) (g + 0x34)   = *(u32 *) (g + 0x34) & ~12;
    func_0207fc08(g + 212);
    if (*(u32 *) (g + 0x34) & 16) {
        func_0207fbd4(g + 60);
    }
    func_02081360(r4v);
    if (pcVar3 != 0) {
        pcVar3(uVar2);
    }
}
