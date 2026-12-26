/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ba0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_02020884(int a);
extern void func_020264e4(int a);
extern void func_02025594(int a);
extern void func_0202d804(int a, int b);

void func_ov003_02169aac(int param_1)
{
    int iVar1;

    *(u16 *)((u8 *)param_1 + 256 + 82) = 113;
    iVar1 = func_02020884(param_1);
    *(u16 *)((u8 *)param_1 + 256 + 84) = (u16)iVar1;
    ((u8 *)param_1)[151] = 4;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 6);
}
