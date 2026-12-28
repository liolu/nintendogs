/* compiler: 1.2/base */
/* func_ov021_0215c584_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 *func_020869ec(int *a, u32 b);
extern u32 *func_02089df8(int *a, u32 b);
extern int func_0208cee4(int *a);
extern u32 *func_02089d14(int a);
extern u32 *func_02089ce0(int a);
extern u32 *func_02089cac(int a);
extern u32 func_0206ee00(u32 *a, u32 b);

typedef struct {
    u32 a;
    u32 b;
} P2;

u32 *func_ov021_0215f484(int *param_1) {
    u32 *puVar1;
    int iVar3;

    puVar1    = func_020869ec(param_1, 0x4c);
    puVar1[0] = 1;
    puVar1[1] = 0;
    puVar1[2] = (u32) func_02089df8(param_1, 0x80);
    iVar3     = func_0208cee4(&data_ov021_0215f560);
    puVar1[3] = (u32) func_02089d14(iVar3);
    iVar3     = func_0208cee4(&data_ov021_0215f56c);
    puVar1[4] = (u32) func_02089ce0(iVar3);
    iVar3     = func_0208cee4(&data_ov021_0215f578);
    puVar1[5] = (u32) func_02089cac(iVar3);
    puVar1[6] = func_0206ee00((u32 *) puVar1[3], 3);
    puVar1[7] = 0x80000;
    puVar1[8] = 0x60000;
    iVar3     = 0;
    do {
        *(P2 *) (puVar1 + (u32) iVar3 * 2 + 9) = *(P2 *) (puVar1 + 7);
        iVar3                                  = iVar3 + 1;
    } while (iVar3 < 5);
    return puVar1;
}
