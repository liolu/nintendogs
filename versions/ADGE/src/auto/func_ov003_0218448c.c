/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021863ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0203535c(int p);
extern int func_02026e58(int p);
extern void func_ov003_0218a0f0(int p, int q);
extern void func_0203e5e8(int p, s16 v);

void func_ov003_0218448c(int param_1)
{
    int iVar2;
    int iVar3;

    iVar2 = func_0203535c(param_1);
    iVar3 = func_02026e58(param_1);
    func_ov003_0218a0f0(param_1, iVar3);
    *(u16 *)(param_1 + 256 + 28) = 1;
    *(u16 *)(param_1 + 256 + 30) = 0;
    if (iVar3 != 0) {
        *(u8 *)(param_1 + 185) = 1;
    } else {
        *(u8 *)(param_1 + 185) = 0;
    }
    if (iVar2 != 0) {
        func_0203e5e8(param_1, 0xef);
    }
}
