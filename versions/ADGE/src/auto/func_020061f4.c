/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02006204 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214d5e0[];
extern void func_020062a4(s32 a, s32 b);

void func_020061f4(u32 param_1)
{
    u32 uVar2;
    u32 uVar3;
    u32 uVar5;
    u32 uVar4;
    u32 uVar7;
    u32 mask;
    u16 *puVar8;
    s32 cnt;

    cnt = *(s32 *)(data_0214d5e0 + 0x14);
    puVar8 = *(u16 **)(data_0214d5e0 + 8);
    uVar3 = (u32)puVar8 + cnt;
    uVar2 = *(u32 *)(data_0214d5e0 + 4);
    if (uVar3 > uVar2) {
        return;
    }
    if (cnt == 1) {
        mask = *(u16 *)(data_0214d5e0 + 0x18);
        uVar5 = 1;
        uVar4 = 1;
        uVar7 = 0;
        do {
            uVar2 = (u16)uVar5;
            if ((uVar2 & mask) != 0) {
                if ((uVar2 & param_1) != 0) {
                    uVar7 = uVar7 | uVar4;
                }
                uVar4 = (uVar4 << 1) & 0xff;
                if (uVar4 == 0) {
                    break;
                }
            }
            uVar5 = uVar5 << 1;
        } while (uVar5 < 0x10000);
        *(u8 *)puVar8 = (u8)uVar7;
    } else {
        *puVar8 = (u16)param_1;
    }
    func_020062a4(1, 1);
    if (*(u32 *)(data_0214d5e0 + 8) > *(u32 *)(data_0214d5e0 + 0xc)) {
        *(u32 *)(data_0214d5e0 + 0xc) = *(u32 *)(data_0214d5e0 + 8);
    }
}
