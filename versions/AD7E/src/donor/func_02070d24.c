/* compiler: 1.2/base */
/* func_020705b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_02151df8;
extern s16 data_0212bc10[];
extern u32 func_020b1140(void);
extern u8 *func_0207d5a0(s32 a, s32 b);
extern BOOL func_020b0944(s32 a);
extern void func_02073c50(u8 *p);
extern s32 func_02073c68(u8 *p);
extern void func_020b05d8(u32 a, s32 b);
extern BOOL func_02073c38(u8 *p);
extern void func_020709b8(u8 *p);
extern void func_020b0634(u32 a);
extern void func_020708ac(u8 *p);

void func_02070d24(void) {
    u32 uVar6;
    u8 *puVar7;
    u8 *puVar8;
    s32 iVar9;
    s32 iVar10;
    s32 sVar1;
    s32 sVar2;
    s32 sVar3;
    BOOL bVar5;

    uVar6  = func_020b1140();
    puVar7 = func_0207d5a0((s32) &data_02151df8, 0);
    if (puVar7 == 0) {
        return;
    }
    do {
        puVar8 = func_0207d5a0((s32) &data_02151df8, (s32) puVar7);
        if (*(u8 *) (puVar7 + 0x2d) == 0) {
            bVar5 = func_020b0944(*(s32 *) (puVar7 + 0x30));
            if (bVar5) {
                *(u8 *) (puVar7 + 0x2d) = 1;
            }
        }
        if (*(u8 *) (puVar7 + 0x2d) == 0) {
            goto body;
        }
        if ((uVar6 & (1 << *(u8 *) (puVar7 + 0x3c))) != 0) {
            goto body;
        }
        func_020708ac(puVar7);
        goto next;
    body:
        func_02073c50(puVar7 + 28);
        sVar1  = data_0212bc10[*(u8 *) (puVar7 + 0x41)];
        sVar2  = data_0212bc10[*(u8 *) (puVar7 + 0x40)];
        sVar3  = data_0212bc10[*(u8 *) (*(s32 *) (puVar7 + 4) + 0x20)];
        iVar9  = func_02073c68(puVar7 + 28);
        iVar10 = data_0212bc10[iVar9 >> 8] + (sVar3 + (sVar2 + sVar1));
        if (iVar10 < -723) {
            iVar10 = -723;
        } else if (iVar10 > 0) {
            iVar10 = 0;
        }
        if (iVar10 != *(s16 *) (puVar7 + 0x3e)) {
            func_020b05d8(*(u8 *) (puVar7 + 0x3c), iVar10);
            *(s16 *) (puVar7 + 0x3e) = (s16) iVar10;
        }
        if (*(u8 *) (puVar7 + 0x2c) == 2) {
            bVar5 = func_02073c38(puVar7 + 28);
            if (bVar5) {
                func_020709b8(puVar7);
            }
        }
        if (*(u8 *) (puVar7 + 0x2f) != 0) {
            func_020b0634(*(u8 *) (puVar7 + 0x3c));
            *(u8 *) (puVar7 + 0x2f) = 0;
        }
    next:
        puVar7 = puVar8;
    } while (puVar8 != 0);
}
