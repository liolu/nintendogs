/* compiler: 1.2/base */
/* func_ov020_0215c584 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 *func_02003844(int *a, u32 b);
extern u32 *func_02006c50(int *a, u32 b);
extern int func_020c2228(int *a);
extern u32 *func_02006b6c(int a);
extern u32 *func_02006b38(int a);
extern u32 *func_02006b04(int a);
extern u32 func_02074d1c(u32 *a, u32 b);

typedef struct {
    u32 a;
    u32 b;
} P2;

u32 *func_ov020_021581a4(int *param_1) {
    u32 *puVar1;
    int iVar3;

    puVar1    = func_02003844(param_1, 0x4c);
    puVar1[0] = 1;
    puVar1[1] = 0;
    puVar1[2] = (u32) func_02006c50(param_1, 0x80);
    iVar3     = func_020c2228(&data_ov020_02158280);
    puVar1[3] = (u32) func_02006b6c(iVar3);
    iVar3     = func_020c2228(&data_ov020_0215828c);
    puVar1[4] = (u32) func_02006b38(iVar3);
    iVar3     = func_020c2228(&data_ov020_02158298);
    puVar1[5] = (u32) func_02006b04(iVar3);
    puVar1[6] = func_02074d1c((u32 *) puVar1[3], 3);
    puVar1[7] = 0x80000;
    puVar1[8] = 0x60000;
    iVar3     = 0;
    do {
        *(P2 *) (puVar1 + (u32) iVar3 * 2 + 9) = *(P2 *) (puVar1 + 7);
        iVar3                                  = iVar3 + 1;
    } while (iVar3 < 5);
    return puVar1;
}
