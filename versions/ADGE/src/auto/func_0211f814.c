/* compiler: 1.2/base */
/* func_020b635c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02134ef0[];
extern u32 data_0215a044;
extern void func_0211faf0(int p, int a, int b);
extern void func_020e1cec(void *a, int b);
extern void func_0211f9c0(int p, int a, int b);
extern void func_020e1c10(int a, int b);
extern void func_020e1b44(void);
extern void func_020e1564(int a);

void func_0211f814(int param_1) {
    s32 iVar1;
    s16 *tab;

    tab                       = (s16 *) data_02134ef0;
    *(s16 *) (param_1 + 2)    = *(s16 *) ((u8 *) tab + *(s16 *) (param_1 + 0x20) * 6 + 4);
    *(s16 *) (param_1 + 0x22) = 0;
    *(s16 *) (param_1 + 0x24) = 0;
    *(s16 *) (param_1 + 0x26) = 0;
    *(s16 *) (param_1 + 0x28) = 0;
    *(s16 *) (param_1 + 0x2a) = 0;
    switch (*(s16 *) (param_1 + 0x20)) {
        case 0:
            func_0211faf0(param_1, 2, *(s16 *) data_0215a044);
            func_020e1cec((void *) (param_1 + 0x30), *(s16 *) (param_1 + 0x2c));
            break;
        case 1:
            func_0211f9c0(param_1, 0, *(s16 *) data_0215a044);
            iVar1 = *(s16 *) (param_1 + 0x3c);
            func_020e1c10(*(s16 *) (param_1 + 0x3e), (s16) (iVar1 / 60));
            break;
        case 2:
            func_0211faf0(param_1, 3, *(s16 *) data_0215a044);
            func_020e1cec((void *) (param_1 + 0x30), *(s16 *) (param_1 + 0x2c));
            break;
        case 3:
            func_0211f9c0(param_1, 1, *(s16 *) data_0215a044);
            iVar1 = *(s16 *) (param_1 + 0x3c);
            func_020e1c10(*(s16 *) (param_1 + 0x3e), (s16) (iVar1 / 60));
            break;
        case 4:
            switch (*(s16 *) data_0215a044) {
                case 0:
                    break;
                case 1:
                    *(s16 *) (param_1 + 0x40) = 3;
                    break;
                case 2:
                    *(s16 *) (param_1 + 0x40) = 6;
                    break;
                case 3:
                    *(s16 *) (param_1 + 0x40) = 9;
                    break;
                case 4:
                    *(s16 *) (param_1 + 0x40) = 11;
                    break;
                case 5:
                    *(s16 *) (param_1 + 0x40) = 13;
                    break;
            }
            func_020e1b44();
            break;
    }
    func_020e1564(20);
}
