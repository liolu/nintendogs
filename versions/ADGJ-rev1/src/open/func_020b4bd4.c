/* compiler: 1.2/base */
/* func_0210e518 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
extern u8 data_0214b024;

s32 func_020b86c0(s32 a, s32 b, s32 c);
void func_020b8b0c(s32 a, s32 b, s32 c);
void func_020ab3cc(void);
void func_020af728(s32 a);
void func_020aea70(s32 a, s32 b);

void func_020b4bd4(s32 *param_1) {
    u8 *base;
    s32 iVar3;
    u8 bVar2;
    u8 bVar1;

    switch (param_1[2]) {
        case 0:
            base = (u8 *) data_02153740;
            base += 0x3000;
            if (*(s32 *) (base + 0x528) == 1) {
                param_1[2] = 2;
                return;
            }
            if (*(s32 *) (base + 0x4d0) == 0) {
                return;
            }
            bVar1 = *((u8 *) &data_0214b024 + 1);
            bVar2 = *((u8 *) &data_0214b024);
            iVar3 = func_020b86c0(2, bVar2, bVar1);
            if ((*(u16 *) ((u8 *) &data_0214b024 + 2) & 2) == 0) {
                return;
            }
            switch (iVar3) {
                case 1:
                    param_1[3] = 0;
                    break;
                case 3:
                    param_1[3] = 1;
                    break;
                case 4:
                    param_1[3] = 2;
                    break;
                case 0:
                    param_1[3] = 3;
                    break;
                case 2:
                    param_1[3] = 4;
                    break;
                case 5:
                    param_1[3] = 5;
                    break;
                case 6:
                    param_1[3] = 6;
                    break;
            }
            if (param_1[3] == -1) {
                return;
            }
            *(u16 *) ((u8 *) param_1 + 0x888) = bVar2;
            *(u16 *) ((u8 *) param_1 + 0x88a) = bVar1;
            func_020b8b0c(2, (u16) (iVar3 + 14), 1);
            func_020ab3cc();
            func_020af728(0);
            param_1[2] = 1;
            return;
        case 1:
            param_1[0] = param_1[0] + 1;
            if (param_1[0] <= 10) {
                return;
            }
            param_1[0] = 0;
            param_1[2] = -1;
            func_020aea70(param_1[3], -1);
            return;
        case 2:
            base = (u8 *) data_02153740;
            base += 0x3000;
            if (*(s32 *) (base + 0x52c) == 1) {
                *(s32 *) (base + 0x4dc) = 1;
                param_1[2]              = -1;
            }
            return;
    }
}
