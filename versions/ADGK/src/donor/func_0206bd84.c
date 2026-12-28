/* compiler: 1.2/base */
/* func_020705b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_021540f8;
extern s16 data_0212cfa4[];
extern u32 func_02085680(void);
extern u8 *func_02078600(s32 a, s32 b);
extern BOOL func_02084e84(s32 a);
extern void func_0206ecb0(u8 *p);
extern s32 func_0206ecc8(u8 *p);
extern void func_02084b18(u32 a, s32 b);
extern BOOL func_0206ec98(u8 *p);
extern void func_0206ba18(u8 *p);
extern void func_02084b74(u32 a);
extern void func_0206b90c(u8 *p);

void func_0206bd84(void) {
    u32 uVar6;
    u8 *puVar7;
    u8 *puVar8;
    s32 iVar9;
    s32 iVar10;
    s32 sVar1;
    s32 sVar2;
    s32 sVar3;
    BOOL bVar5;

    uVar6  = func_02085680();
    puVar7 = func_02078600((s32) &data_021540f8, 0);
    if (puVar7 == 0) {
        return;
    }
    do {
        puVar8 = func_02078600((s32) &data_021540f8, (s32) puVar7);
        if (*(u8 *) (puVar7 + 0x2d) == 0) {
            bVar5 = func_02084e84(*(s32 *) (puVar7 + 0x30));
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
        func_0206b90c(puVar7);
        goto next;
    body:
        func_0206ecb0(puVar7 + 28);
        sVar1  = data_0212cfa4[*(u8 *) (puVar7 + 0x41)];
        sVar2  = data_0212cfa4[*(u8 *) (puVar7 + 0x40)];
        sVar3  = data_0212cfa4[*(u8 *) (*(s32 *) (puVar7 + 4) + 0x20)];
        iVar9  = func_0206ecc8(puVar7 + 28);
        iVar10 = data_0212cfa4[iVar9 >> 8] + (sVar3 + (sVar2 + sVar1));
        if (iVar10 < -723) {
            iVar10 = -723;
        } else if (iVar10 > 0) {
            iVar10 = 0;
        }
        if (iVar10 != *(s16 *) (puVar7 + 0x3e)) {
            func_02084b18(*(u8 *) (puVar7 + 0x3c), iVar10);
            *(s16 *) (puVar7 + 0x3e) = (s16) iVar10;
        }
        if (*(u8 *) (puVar7 + 0x2c) == 2) {
            bVar5 = func_0206ec98(puVar7 + 28);
            if (bVar5) {
                func_0206ba18(puVar7);
            }
        }
        if (*(u8 *) (puVar7 + 0x2f) != 0) {
            func_02084b74(*(u8 *) (puVar7 + 0x3c));
            *(u8 *) (puVar7 + 0x2f) = 0;
        }
    next:
        puVar7 = puVar8;
    } while (puVar8 != 0);
}
