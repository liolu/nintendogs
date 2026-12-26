/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020e4c9c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct { s32 a, b, c; } T3;

extern u32 *data_021555f8;
extern u8 *data_0215a064;

void func_02044980(s32 a);
void func_0206823c(u8 *a, s32 *b, s32 *c);
void func_02006a20(s32 *a, s32 *b, s32 c);
void func_0206810c(s32 *a, s32 *b, s32 *c);
void func_020a7470(u8 *p);
void func_0208bad4(u8 *p, s32 a);

void func_020f69a0(u8 *param_1)
{
    u32 *pP;
    u32 uVar5;
    u32 uVar6;
    u32 *puVar3;
    u16 uVar1;
    u8 *iVar4;
    u8 v;
    s32 aA[3];
    s32 aB[3];
    s32 aC[3];
    T3 aD;

    pP = data_021555f8;
    puVar3 = *(u32 **)(param_1 + 0x214);
    uVar6 = *pP * 0x10dcd + 1;
    uVar5 = ((u16)uVar6) * 3;
    uVar1 = (u16)(uVar5 >> 16);
    *pP = uVar6;
    *(u16 *)(param_1 + 0x20) = *(u16 *)(param_1 + 0x20) | 8;
    *(u16 *)(param_1 + 0x84) = uVar1;
    *(u16 *)(param_1 + 0x86) = uVar1;
    puVar3[0] = uVar1;
    puVar3[1] = 0;
    v = 0;
    *((u8 *)puVar3 + 8) = v;
    *(u32 *)(param_1 + 0x24) = 0x4ce;
    *(u32 *)(param_1 + 0x28) = 0x4ce;
    *(u32 *)(param_1 + 0x2c) = 0x4ce;
    puVar3[5] = 0;
    func_02044980((s16)*(u16 *)(param_1 + 0x9c));
    iVar4 = *(u8 **)(data_0215a064 + 0x1c);
    aD = *(T3 *)(iVar4 + 0x30);
    func_0206823c(param_1 + 0xbc, (s32 *)&aD, aB);
    aB[1] = 0;
    func_02006a20(aB, aB, 0);
    aA[0] = 0;
    aA[2] = 0;
    aA[1] = -4096;
    func_0206810c(aB, aA, aC);
    *(s32 *)(param_1 + 200) = aC[0];
    *(s32 *)(param_1 + 0xcc) = aC[1];
    *(s32 *)(param_1 + 0xd0) = aC[2];
    *(s32 *)(param_1 + 0xd4) = aB[0];
    *(s32 *)(param_1 + 0xd8) = aB[1];
    *(s32 *)(param_1 + 0xdc) = aB[2];
    *(s32 *)(param_1 + 0xe0) = aA[0];
    *(s32 *)(param_1 + 0xe4) = aA[1];
    *(s32 *)(param_1 + 0xe8) = aA[2];
    *(u16 *)(param_1 + 0xa6) = 0;
    func_020a7470(param_1);
    func_0208bad4(param_1 + 400, (s16)*(u16 *)(param_1 + 0x94));
}
