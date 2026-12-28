/* compiler: 1.2/base */
/* func_020fa470 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0212f454[];
extern u8 data_0212f444[];
extern u8 data_0212f448[];
extern u8 data_0212f44c[];
extern s32 func_0209003c(s32 a);
extern void func_020eee24(s32 a, s32 b, s32 c);
extern void func_020ef0bc(s32 a, s32 b, s32 c, s32 d);

void func_020d7c0c(s32 *param_1) {
    u8 *pbVar1;
    s32 iVar3;
    s32 iVar6;
    u8 *pbVar5;
    s32 iVar7;
    u8 uVar4;
    u8 uVar8;
    u8 *tb;

    iVar3  = func_0209003c(*(s16 *) ((u8 *) param_1 + 0xacc));
    pbVar5 = data_0212f454;
    iVar6  = 0;
    do {
        if (param_1[0] != 0 && param_1[0] != 4) {
            func_020eee24(2, *pbVar5, 1);
            func_020ef0bc(2, *pbVar5, (param_1[5] << 4) >> 16, 0);
        } else {
            func_020eee24(2, *pbVar5, 0);
        }
        iVar6  = iVar6 + 1;
        pbVar5 = pbVar5 + 1;
    } while (iVar6 < 0x16);
    pbVar1 = data_0212f444;
    if (param_1[0] != 0 && param_1[0] != 4) {
        func_020eee24(2, *pbVar1, 1);
        func_020ef0bc(2, *pbVar1, (param_1[7] << 4) >> 16, 0);
    } else {
        func_020eee24(2, *pbVar1, 0);
    }
    iVar7 = 0;
    iVar6 = 0;
    {
        u8 *c2 = data_0212f448;
        do {
            u8 u4, u8b;
            func_020eee24(2, *c2, 0);
            u4 = *(u8 *) (data_0212f44c + (u32) iVar6 * 2);
            func_020eee24(2, u4, 0);
            u8b = ((u8 *) ((u32) data_0212f44c + (u32) iVar6 * 2))[1];
            func_020eee24(2, u8b, 0);
            func_020ef0bc(2, u4, (param_1[5] << 4) >> 16, 0);
            func_020ef0bc(2, u8b, (param_1[5] << 4) >> 16, 0);
            c2    = c2 + 1;
            iVar6 = iVar6 + 1;
        } while (iVar6 < 3);
    }
    pbVar5 = data_0212f448;
    if (param_1[0] == 0) {
        return;
    }
    if (param_1[0] == 4) {
        return;
    }
    {
        u8 *p3 = data_0212f448;
        s32 k3 = 0;
        do {
            if (*(u16 *) (iVar3 + 0x68) != 0xffff) {
                func_020eee24(2, *p3, 1);
                func_020ef0bc(2, *p3, (param_1[5] << 4) >> 16, 0);
                if (*(u8 *) (iVar3 + 0x6b) == 0) {
                    func_020eee24(2, data_0212f44c[(u32) iVar7 << 1], 1);
                    func_020eee24(2, *(data_0212f44c + (u32) iVar7 * 2 + 1), 0);
                } else {
                    func_020eee24(2, data_0212f44c[(u32) iVar7 << 1], 0);
                    func_020eee24(2, *(data_0212f44c + (u32) iVar7 * 2 + 1), 1);
                }
                p3    = p3 + 1;
                iVar7 = iVar7 + 1;
            }
            k3    = k3 + 1;
            iVar3 = iVar3 + 0x14;
        } while (k3 < 3);
    }
}
