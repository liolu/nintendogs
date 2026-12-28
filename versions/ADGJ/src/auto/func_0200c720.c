/* compiler: 1.2/base */
/* func_0209f438 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214a2c4[];
extern u8 data_0214a3e4[];
extern s16 data_0214a394;
extern u32 data_0214a3e8;
extern void func_0200ecb4(u32 a);
extern void func_020a1e88(u8 *p, s32 a, s32 b);

void func_0200c720(void) {
    u8 *S;
    u16 sVar1;
    u16 uVar2;
    s32 iVar6;
    s32 iVar7;

    S     = data_0214a3e4;
    sVar1 = *(u16 *) (data_0214a2c4 + 0x18);
    if (*(s32 *) (data_0214a2c4 + 0x1c) == 0) {
        func_0200ecb4(7);
    }
    if (*(s16 *) (data_0214a2c4 + 0x3e) == 3) {
        return;
    }
    if (*(s32 *) (data_0214a2c4 + 0x1c) != 0) {
        return;
    }
    if (sVar1 == 29) {
        return;
    }
    if (sVar1 == 30) {
        return;
    }
    if (data_0214a394 == 100) {
        return;
    }
    {
        u8 *q               = data_0214a3e4;
        *(u16 *) (q + 0x0e) = 60;
        iVar6               = *(s32 *) q;
        iVar7               = 30;
        if (iVar6 != 0) {
            if (*(s32 *) (q + 0x1c) != 0) {
                u16 hi               = *(u16 *) (q + 0x1a);
                uVar2                = *(u16 *) (q + 0x18);
                *(vu16 *) (q + 0x18) = 0;
                *(vu32 *) (q + 0x1c) = 0;
                iVar7                = hi - uVar2;
            }
            iVar6 = *(s16 *) (q + 12) * 60;
            func_020a1e88(q, iVar6 / 100, iVar7);
        }
    }
    {
        u8 *q2               = data_0214a3e4;
        u8 *pv               = (u8 *) &data_0214a3e8;
        *(u16 *) (q2 + 0x24) = 60;
        if (*(s32 *) pv != 0) {
            iVar6 = *(s16 *) (q2 + 0x22) * 60;
            func_020a1e88(pv, iVar6 / 100, 30);
        }
    }
    {
        u8 *q3               = data_0214a3e4;
        *(u16 *) (q3 + 0x10) = 60;
    }
    *(s32 *) (S + 0x10c) = 1;
}
