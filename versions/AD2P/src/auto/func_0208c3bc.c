/* compiler: 1.2/base */
/* func_0208c604 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02157b28;
extern u32 data_0213e910[];
extern u32 data_0213e8ec[];

void func_0208c424(u32 *buf, s32 n, u32 v);
u32 *func_0208c4d8(u8 *p, u32 v, u32 *buf);

void func_0208c3bc(u8 *param_1, s32 param_2) {
    u32 auStack_50[17];
    u32 *puVar2;

    *(u16 *) (data_02157b28 + 8) = (u16) param_2;
    func_0208c424(auStack_50, 0x40, data_0213e910[param_2]);
    puVar2                          = func_0208c4d8(param_1, data_0213e8ec[param_2], auStack_50);
    *(u32 **) (data_02157b28 + 0xc) = puVar2;
}
