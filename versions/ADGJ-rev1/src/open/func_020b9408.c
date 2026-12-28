/* compiler: 1.2/base */
/* func_021130c4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
typedef struct {
    u32 f[4];
} E16;
typedef struct {
    E16 e[128];
} Blk;
extern u16 func_020b8df8(u8 *o);

void func_020b9408(s32 param_1, u32 param_2) {
    u8 *puVar3;
    u32 uVar4;

    puVar3 = (u8 *) data_02153740 + 0xa5c + param_1 * 660;
    if (param_2 == 0) {
        *(u32 *) (puVar3 + 8)  = 0;
        *(u32 *) puVar3        = 0;
        *(u16 *) (puVar3 + 32) = 0;
        *(u16 *) (puVar3 + 34) = 0;
        return;
    }
    *(u32 *) (puVar3 + 8)  = param_2;
    *(u32 *) puVar3        = 1;
    *(u16 *) (puVar3 + 32) = *(u16 *) (*(u32 *) (puVar3 + 8) + 6);
    *(u16 *) (puVar3 + 34) = func_020b8df8(puVar3);
    for (uVar4 = 0; uVar4 < *(u16 *) (puVar3 + 32); uVar4 = (u16) (uVar4 + 1)) {
        ((Blk *) ((u8 *) data_02153740 + 0x14ac))[param_1].e[uVar4].f[0] = 1;
    }
}
