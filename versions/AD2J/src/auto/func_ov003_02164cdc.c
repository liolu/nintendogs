/* compiler: 1.2/base */
/* func_ov004_0216a2cc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Triple;

extern u32 *data_0214a674;
extern int func_02039230(void);
extern int func_02015d64(int, int);
extern int func_0203ea20(int, int);
extern void func_02047bf8(int, int, int);
extern void func_02030f94(int, int);
extern void func_02040934(int, int);
extern void func_02047c30(int, int);

void func_ov003_02164cdc(int param_1) {
    int iVar1;
    int iVar2;
    int iVar3;
    u32 x;
    u16 bit;

    iVar1 = func_02039230();
    iVar2 = func_02015d64(0, 0);
    if (*(s16 *) (param_1 + 0x152) == 11) {
        iVar3 = func_0203ea20(param_1, 1);
        if (iVar3 != 0) {
            func_02047bf8(param_1, 1, 0);
        }
    }
    if (iVar1 != 0 && iVar2 != 0) {
        *(Triple *) (param_1 + 0x26c) = *(Triple *) (iVar2 + 8);
        func_02030f94(iVar1, param_1 + 0x278);
        func_02040934(param_1, 0x302);
    }
    if (*(u16 *) (param_1 + 0x10a) <= 70) {
        return;
    }
    if (*(s32 *) (param_1 + 0x4ac) >= 2) {
        x              = *data_0214a674 * 0x10dcd + 1;
        *data_0214a674 = x;
        switch ((u16) ((u32) (u16) x * 3 >> 16)) {
            case 0:
                func_02047c30(param_1, 0x4cb);
                return;
            case 1:
                func_02047c30(param_1, 0x4cc);
                return;
            case 2:
                func_02047c30(param_1, 0x4cd);
                return;
        }
        return;
    }
    x              = *data_0214a674 * 0x10dcd + 1;
    bit            = (u16) ((x << 16) >> 31);
    *data_0214a674 = x;
    switch (bit) {
        case 0:
            func_02047c30(param_1, 0x4cc);
            return;
        case 1:
            func_02047c30(param_1, 0x4cd);
            return;
    }
}
