/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020e4c9c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x2];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u8 unk_30[0x54];
    u16 unk_84;
    u16 unk_86;
    u8 unk_88[0xc];
    u16 unk_94;
    u8 unk_96[0x6];
    u16 unk_9c;
    u8 unk_9e[0x8];
    u16 unk_a6;
    u8 unk_a8[0x20];
    s32 unk_c8;
    s32 unk_cc;
    s32 unk_d0;
    s32 unk_d4;
    s32 unk_d8;
    s32 unk_dc;
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
    u8 unk_ec[0x128];
    u32 *unk_214;
} Obj;

typedef struct {
    s32 a, b, c;
} T3;

void func_02044ca0(s32 a);
void func_02068624(u8 *a, s32 *b, s32 *c);
void func_02006a30(s32 *a, s32 *b, s32 c);
void func_020684f4(s32 *a, s32 *b, s32 *c);
void func_020bd8d4(u8 *p);
void func_0209d688(u8 *p, s32 a);

void func_020e4cf8(Obj *param_1) {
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

    pP                   = ((u32 *) data_021592cc);
    puVar3               = param_1->unk_214;
    uVar6                = *pP * 0x10dcd + 1;
    uVar5                = ((u16) uVar6) * 3;
    uVar1                = (u16) (uVar5 >> 16);
    *pP                  = uVar6;
    param_1->unk_20      = param_1->unk_20 | 8;
    param_1->unk_84      = uVar1;
    param_1->unk_86      = uVar1;
    puVar3[0]            = uVar1;
    puVar3[1]            = 0;
    v                    = 0;
    *((u8 *) puVar3 + 8) = v;
    param_1->unk_24      = 0x4ce;
    param_1->unk_28      = 0x4ce;
    param_1->unk_2c      = 0x4ce;
    puVar3[5]            = 0;
    func_02044ca0((s16) param_1->unk_9c);
    iVar4 = ((Unk1 *) data_021592a8)->unk_1c;
    aD    = *(T3 *) (iVar4 + 0x30);
    func_02068624((u8 *) param_1 + 0xbc, (s32 *) &aD, aB);
    aB[1] = 0;
    func_02006a30(aB, aB, 0);
    aA[0] = 0;
    aA[2] = 0;
    aA[1] = -4096;
    func_020684f4(aB, aA, aC);
    param_1->unk_c8 = aC[0];
    param_1->unk_cc = aC[1];
    param_1->unk_d0 = aC[2];
    param_1->unk_d4 = aB[0];
    param_1->unk_d8 = aB[1];
    param_1->unk_dc = aB[2];
    param_1->unk_e0 = aA[0];
    param_1->unk_e4 = aA[1];
    param_1->unk_e8 = aA[2];
    param_1->unk_a6 = 0;
    func_020bd8d4((u8 *) param_1);
    func_0209d688((u8 *) param_1 + 400, (s16) param_1->unk_94);
}
