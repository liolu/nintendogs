/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_0210d080 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_02148bf4[];
extern void func_021015f0(int a, u32 b, int c);
extern void func_02101880(int a, u32 b, u32 c, u32 d, u32 e, int f);
extern u64 _s32_div_f(u32 a, u32 b);
extern void func_021130a8(int a, int b, int c, int d);
extern void func_02113084(int a, int b, s32 c, s32 d);

void func_0210d8a4(u8 *param_1) {
    u8 *p = param_1;
    s32 iVar5;
    s32 iVar4;
    u32 uVar3;
    u32 uVar6;
    u32 uVar2;
    u32 uVar1;

    *(u16 *) (p + 0x30) = 1;
    func_021015f0(0, *(u32 *) (p + 0x10), 0);
    uVar6 = 0;
    do {
        iVar4 = uVar6 * 13;
        iVar5 = 0;
        uVar3 = 2;
        do {
            uVar1 = data_02148bf4[iVar4];
            if (uVar1 == 0) {
                uVar2 = 2;
                break;
            }
            func_02101880(0, *(u32 *) (p + 0x10), uVar3, uVar6 * 0x10 + 5, uVar1, 1);
            iVar5 = iVar5 + 1;
            iVar4 = iVar4 + 1;
            uVar3 = uVar3 + 0x10;
            uVar2 = uVar6;
        } while (iVar5 < 13);
        uVar6 = uVar2 + 1;
        if ((s32) uVar6 >= 2) {
            uVar3 = *(s32 *) (p + 0x878) - 2;
            uVar6 = *(u16 *) (p + 0x2e);
            if ((s32) uVar6 >= (s32) uVar3) {
                uVar6 = uVar3;
            }
            uVar1                = *(u16 *) (p + 0x884);
            *(s16 *) (p + 0x886) = *(u16 *) (p + 0x87c) * 8 + ((((u32) (_s32_div_f(uVar6, uVar1) >> 32)) << 16) >> 12);
            *(s16 *) (p + 0x888) = *(u16 *) (p + 0x87e) * 8 + ((((u32) _s32_div_f(uVar6, uVar1)) << 16) >> 12) + 3;
            func_021130a8(2, 14, 0, 0);
            func_02113084(2, 14, *(s16 *) (p + 0x886), *(s16 *) (p + 0x888));
            return;
        }
    } while (1);
}
