/* compiler: 1.2/base */
/* func_ov021_0215c584_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 *func_02003928(int *a, u32 b);
extern u32 *func_02006d34(int *a, u32 b);
extern int func_020b3090(int *a);
extern u32 *func_02006c50(int a);
extern u32 *func_02006c1c(int a);
extern u32 *func_02006be8(int a);
extern u32 func_02073da0(u32 *a, u32 b);

typedef struct {
    u32 a;
    u32 b;
} P2;

u32 *func_ov021_0215c3e4(int *param_1) {
    u32 *puVar1;
    int iVar3;

    puVar1    = func_02003928(param_1, 0x4c);
    puVar1[0] = 1;
    puVar1[1] = 0;
    puVar1[2] = (u32) func_02006d34(param_1, 0x80);
    iVar3     = func_020b3090(&data_ov021_0215c4c0);
    puVar1[3] = (u32) func_02006c50(iVar3);
    iVar3     = func_020b3090(&data_ov021_0215c4cc);
    puVar1[4] = (u32) func_02006c1c(iVar3);
    iVar3     = func_020b3090(&data_ov021_0215c4d8);
    puVar1[5] = (u32) func_02006be8(iVar3);
    puVar1[6] = func_02073da0((u32 *) puVar1[3], 3);
    puVar1[7] = 0x80000;
    puVar1[8] = 0x60000;
    iVar3     = 0;
    do {
        *(P2 *) (puVar1 + (u32) iVar3 * 2 + 9) = *(P2 *) (puVar1 + 7);
        iVar3                                  = iVar3 + 1;
    } while (iVar3 < 5);
    return puVar1;
}
