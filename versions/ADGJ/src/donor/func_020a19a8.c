/* compiler: 1.2/base */
/* func_020705b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_02151110;
extern s16 data_021266f4[];
extern u32 func_02094204(void);
extern u8 *func_020ad2f4(s32 a, s32 b);
extern BOOL func_020939a4(s32 a);
extern void func_020a485c(u8 *p);
extern s32 func_020a4874(u8 *p);
extern void func_020936ac(u32 a, s32 b);
extern BOOL func_020a4844(u8 *p);
extern void func_020a1644(u8 *p);
extern void func_02093708(u32 a);
extern void func_020a1538(u8 *p);

void func_020a19a8(void) {
    u32 uVar6;
    u8 *puVar7;
    u8 *puVar8;
    s32 iVar9;
    s32 iVar10;
    s32 sVar1;
    s32 sVar2;
    s32 sVar3;
    BOOL bVar5;

    uVar6  = func_02094204();
    puVar7 = func_020ad2f4((s32) &data_02151110, 0);
    if (puVar7 == 0) {
        return;
    }
    do {
        puVar8 = func_020ad2f4((s32) &data_02151110, (s32) puVar7);
        if (*(u8 *) (puVar7 + 0x2d) == 0) {
            bVar5 = func_020939a4(*(s32 *) (puVar7 + 0x30));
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
        func_020a1538(puVar7);
        goto next;
    body:
        func_020a485c(puVar7 + 28);
        sVar1  = data_021266f4[*(u8 *) (puVar7 + 0x41)];
        sVar2  = data_021266f4[*(u8 *) (puVar7 + 0x40)];
        sVar3  = data_021266f4[*(u8 *) (*(s32 *) (puVar7 + 4) + 0x20)];
        iVar9  = func_020a4874(puVar7 + 28);
        iVar10 = data_021266f4[iVar9 >> 8] + (sVar3 + (sVar2 + sVar1));
        if (iVar10 < -723) {
            iVar10 = -723;
        } else if (iVar10 > 0) {
            iVar10 = 0;
        }
        if (iVar10 != *(s16 *) (puVar7 + 0x3e)) {
            func_020936ac(*(u8 *) (puVar7 + 0x3c), iVar10);
            *(s16 *) (puVar7 + 0x3e) = (s16) iVar10;
        }
        if (*(u8 *) (puVar7 + 0x2c) == 2) {
            bVar5 = func_020a4844(puVar7 + 28);
            if (bVar5) {
                func_020a1644(puVar7);
            }
        }
        if (*(u8 *) (puVar7 + 0x2f) != 0) {
            func_02093708(*(u8 *) (puVar7 + 0x3c));
            *(u8 *) (puVar7 + 0x2f) = 0;
        }
    next:
        puVar7 = puVar8;
    } while (puVar8 != 0);
}
