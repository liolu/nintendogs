/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" -pragma "opt_propagation off" -pragma "opt_loop_invariants off" */
/* func_020eaf2c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02149d54[];
extern u32 data_02149d64[];
extern u32 data_02149d74[];
extern u32 data_02149d88[];
extern u32 data_02149d98[];
extern u32 data_02149dac[];
extern u32 data_02149dc0[];

extern void func_020a7924(u8 *a, u32 b);
extern void *func_020038a8(u32 a, u32 b);
extern void func_0205ece8(void *a, u32 b, void *c, u32 d);
extern u32 func_0207e0d0(void *a);
extern void func_020739e8(u32 a, u32 *b);
extern void func_02073978(u32 a, u32 *b);
extern void func_02073a38(u32 a, u32 *b);
extern void func_0208aa98(u32 a);
extern void func_020fcbf0(void);
extern void func_020fc62c(void);
extern void func_020fcc2c(void);
extern void func_020fc5d8(void);
extern void func_020fc54c(void);
extern void func_020fc538(void);


void func_020fcc30(u8 *param_1, u32 param_2)
{

    u8 acStack_50[68];
    u32 *puVar7;
    u32 iVar3;
    u32 iVar6;
    u32 uVar5;
    s32 i;
    u32 one;
    u8 *b;

    func_020a7924(param_1, 0x4f);
    *(void **)(param_1 + 0x1f4) = func_020fcbf0;
    *(void **)(param_1 + 0x1f8) = func_020fc62c;
    *(void **)(param_1 + 0x1f0) = func_020fcc2c;
    *(void **)(param_1 + 0x20c) = func_020fc5d8;
    *(void **)(param_1 + 0x208) = func_020fc54c;
    *(void **)(param_1 + 0x204) = func_020fc538;
    *(void **)(param_1 + 0x214) = func_020038a8(param_2, 700);
    puVar7 = *(u32 **)(param_1 + 0x214);
    uVar5 = *(u32 *)(param_1 + 0x1ec);
    func_0205ece8(acStack_50, 0x40, data_02149d54, uVar5);
    iVar3 = func_0207e0d0(acStack_50);
    puVar7[3] = iVar3;
    func_0205ece8(acStack_50, 0x40, data_02149d64, *(u32 *)(param_1 + 0x1ec));
    iVar3 = func_0207e0d0(acStack_50);
    puVar7[4] = iVar3;
    func_0205ece8(acStack_50, 0x40, data_02149d74, *(u32 *)(param_1 + 0x1ec));
    iVar3 = func_0207e0d0(acStack_50);
    puVar7[5] = iVar3;
    func_0205ece8(acStack_50, 0x40, data_02149d88, *(u32 *)(param_1 + 0x1ec));
    iVar3 = func_0207e0d0(acStack_50);
    puVar7[6] = iVar3;
    func_0205ece8(acStack_50, 0x40, data_02149d98, *(u32 *)(param_1 + 0x1ec));
    iVar3 = func_0207e0d0(acStack_50);
    puVar7[7] = iVar3;
    func_0205ece8(acStack_50, 0x40, data_02149dac, *(u32 *)(param_1 + 0x1ec));
    iVar3 = func_0207e0d0(acStack_50);
    puVar7[8] = iVar3;
    func_0205ece8(acStack_50, 0x40, data_02149dc0, *(u32 *)(param_1 + 0x1ec));
    iVar3 = func_0207e0d0(acStack_50);
    puVar7[9] = iVar3;
    func_020739e8(puVar7[6], puVar7 + 10);
    func_02073978(puVar7[7], puVar7 + 11);
    func_020739e8(puVar7[8], puVar7 + 12);
    func_02073a38(puVar7[9], puVar7 + 13);
    i = 0;
    do {
        one = 1;
        b = (u8 *)puVar7 + i * 16;
        *(u32 *)(b + 0x38) = one;
        *(u16 *)(b + 0x3e) = 0;
        *(u16 *)(b + 0x40) = 0;
        *(u16 *)(b + 0x42) = 0;
        *(u16 *)(b + 0x44) = 0;
        *(u16 *)(b + 0x3c) = 1;
        i++;
    } while (i < 40);
    puVar7[0xae] = 0;
    *puVar7 = 0;
    func_0208aa98((s32)(s16)*puVar7);
    *(s8 *)((u8 *)puVar7 + 8) = -1;
}
