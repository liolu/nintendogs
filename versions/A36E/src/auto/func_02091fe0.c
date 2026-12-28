/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_02094b54 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0208fd2c(u8 *p);
extern s32 func_0208f594(u8 *p, u32 *a, s32 *b);
extern u64 func_02080634(void);
extern void func_02080648(u8 *p);
extern void func_020806c4(u8 *p);

void func_02091fe0(u8 *param_1, u32 *param_2, s32 *param_3) {
    u8 *puVar4;
    s32 iVar3;
    u64 uVar5;
    u8 abStack_68[80];

    puVar4 = param_1 + 0x7f8;
    iVar3  = func_0208fd2c(puVar4);
    if (iVar3 == 0) {
        goto zero;
    }
    if (func_0208f594(puVar4, param_2, param_3) != 0) {
        ((s8 *) param_1)[138] = 1;
        goto join;
    }
    ((s8 *) param_1)[138] = ((s8 *) param_1)[138] + 1;
    if (((s8 *) param_1)[138] >= 3) {
        ((s8 *) param_1)[138] = 3;
    }
    goto join;
zero:
    ((s8 *) param_1)[138] = 1;
join:
    uVar5 = func_02080634();
    func_02080648(abStack_68);
    {
        u32 s = (u32) uVar5;
        u32 lo;
        u32 m;
        asm { mvn m, #0 }
        asm {and lo, s, m} * (u32 *) puVar4 = lo;
        *(u32 *) (puVar4 + 4)               = (u32) (uVar5 >> 32) & m;
    }
    func_020806c4(puVar4 + 8);
    puVar4[14] = (u8) param_3[2];
    puVar4[15] = (u8) param_3[1];
    puVar4[16] = (u8) param_3[0];
    puVar4[17] = (u8) param_2[2];
    puVar4[18] = (u8) param_2[1];
    puVar4[19] = (u8) param_2[0];
}
