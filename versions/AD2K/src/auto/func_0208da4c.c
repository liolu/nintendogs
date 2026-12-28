/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020dfe58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0215b2d4[];
extern u32 func_020869ec(int *a, int b);
extern void func_02068058(vu32 a, void *b, u32 c);
extern void func_02083b9c(void *a);
extern void func_02089834(int a, void *b);
extern void func_0208db30(void);

typedef struct {
    u8 b[0x504c];
} E;
void func_0208da4c(int *param_1, s16 param_2) {
    u16 w;
    s16 *psVar1;
    int iVar5;
    u8 *puVar4;
    int iVar3;
    vu32 zero;
    u32 uVar2;

    psVar1                = (s16 *) func_020869ec(param_1, 8);
    *psVar1               = param_2 * 4 + 1;
    uVar2                 = func_020869ec(param_1, *psVar1 * sizeof(E));
    *(u32 *) (psVar1 + 2) = uVar2;
    w                     = 0xffff;
    iVar5                 = 0;
    if (0 < *psVar1) {
        iVar3 = 0;
        do {
            puVar4 = (u8 *) (*(int *) (psVar1 + 2) + iVar3);
            zero   = 0;
            func_02068058(zero, puVar4, 0x5000);
            func_02083b9c(puVar4 + 0x5000);
            *(u16 *) (puVar4 + 0x5048) = w;
            *(u16 *) (puVar4 + 0x504a) = 0;
            iVar5                      = (iVar5 + 1) * 0x10000 >> 0x10;
            iVar3                      = iVar3 + 0x504c;
        } while (iVar5 < *psVar1);
    }
    *(s16 **) data_0215b2d4 = psVar1;
    func_02089834(0xc, (void *) func_0208db30);
}
