/* compiler: 1.2/base */
/* func_0208c604 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021583a8;
extern u32 data_0213f1a4[];
extern u32 data_0213f180[];

void func_0208c5c0(u32 *buf, s32 n, u32 v);
u32 *func_0208c674(u8 *p, u32 v, u32 *buf);

void func_0208c558(u8 *param_1, s32 param_2) {
    u32 auStack_50[17];
    u32 *puVar2;

    *(u16 *) (data_021583a8 + 8) = (u16) param_2;
    func_0208c5c0(auStack_50, 0x40, data_0213f1a4[param_2]);
    puVar2                          = func_0208c674(param_1, data_0213f180[param_2], auStack_50);
    *(u32 **) (data_021583a8 + 0xc) = puVar2;
}
