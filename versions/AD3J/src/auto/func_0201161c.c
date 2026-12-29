/* compiler: 1.2/base */
/* func_020a4410 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x26];
    u16 unk_26;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x32];
    s16 unk_32;
} Obj;

extern u32 data_0214a3e4;
extern u32 data_02149f90;
extern u32 func_01ffda04(s32 i);
extern u32 func_02030e80(u32 u);
extern void func_0203293c(u32 a, u32 b, u32 c);

void func_0201161c(void) {
    u32 bVar7;
    s16 i;
    u32 uVar3;
    s32 iVar6;
    Unk2 *iVar4;
    u8 *iVar5;
    Unk1 *q;
    s16 sVar1;
    sVar1 = ((Obj *) &data_0214a3e4)->unk_32;
    iVar5 = (u8 *) data_02149f90;
    q     = (Unk1 *) (iVar5 + 44);
    bVar7 = 7;
    if (sVar1 < -0x28) {
        bVar7 = 1;
    } else if (sVar1 < 0x28) {
        bVar7 = 3;
    } else if (sVar1 < 0x55) {
        bVar7 = 5;
    }
    iVar6 = q->unk_08 + (*(s32 *) (u8 *) q + q->unk_04);
    i     = 0;
    do {
        uVar3 = func_01ffda04(i);
        if (uVar3 != 0) {
            iVar4 = (Unk2 *) func_02030e80(uVar3);
            if (iVar4->unk_26 < 5) {
                iVar6 = iVar6 * 0x10dcd + 1;
                if ((u16) (((u32) iVar6 << 16) >> 31) != 0) {
                    bVar7 = bVar7 + 1;
                }
                func_0203293c(uVar3, 0x2f, (u8) bVar7);
            }
        }
        i = (s16) (i + 1);
    } while (i < 3);
}
