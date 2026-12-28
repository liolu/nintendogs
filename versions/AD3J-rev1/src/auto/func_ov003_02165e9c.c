/* compiler: 1.2/base */
/* func_ov004_0216a2cc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Triple;

extern u32 *data_0214b484;
extern int func_0202f8b8(void);
extern int func_0200c3ec(int, int);
extern int func_020350a8(int, int);
extern void func_0203e280(int, int, int);
extern void func_0202761c(int, int);
extern void func_02036fbc(int, int);
extern void func_0203e2b8(int, int);

void func_ov003_02165e9c(int param_1) {
    int iVar1;
    int iVar2;
    int iVar3;
    u32 x;
    u16 bit;

    iVar1 = func_0202f8b8();
    iVar2 = func_0200c3ec(0, 0);
    if (*(s16 *) (param_1 + 0x152) == 11) {
        iVar3 = func_020350a8(param_1, 1);
        if (iVar3 != 0) {
            func_0203e280(param_1, 1, 0);
        }
    }
    if (iVar1 != 0 && iVar2 != 0) {
        *(Triple *) (param_1 + 0x26c) = *(Triple *) (iVar2 + 8);
        func_0202761c(iVar1, param_1 + 0x278);
        func_02036fbc(param_1, 0x302);
    }
    if (*(u16 *) (param_1 + 0x10a) <= 70) {
        return;
    }
    if (*(s32 *) (param_1 + 0x4ac) >= 2) {
        x              = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = x;
        switch ((u16) ((u32) (u16) x * 3 >> 16)) {
            case 0:
                func_0203e2b8(param_1, 0x4cb);
                return;
            case 1:
                func_0203e2b8(param_1, 0x4cc);
                return;
            case 2:
                func_0203e2b8(param_1, 0x4cd);
                return;
        }
        return;
    }
    x              = *data_0214b484 * 0x10dcd + 1;
    bit            = (u16) ((x << 16) >> 31);
    *data_0214b484 = x;
    switch (bit) {
        case 0:
            func_0203e2b8(param_1, 0x4cc);
            return;
        case 1:
            func_0203e2b8(param_1, 0x4cd);
            return;
    }
}
