/* compiler: 1.2/base */
/* func_ov003_021860ac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203eb18(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_0203ea20(u8 *p, s32 a);

void func_ov002_02180bf8(u8 *p) {
    if (func_0203eb18(p) != 0) {
        switch (*(s16 *) (p + 0x152)) {
            case 0x15c:
                func_02047bf8(p, 0, 0x15d);
                break;
            case 0x15e:
                func_02047bf8(p, 0, 0x15f);
                break;
            case 0x160:
                func_02047bf8(p, 0, 0x161);
                break;
        }
    }
    if (func_0203ea20(p, 1) == 0) {
        return;
    }
    switch (*(s16 *) (p + 0x154)) {
        case 0x18:
            func_02047bf8(p, 1, 0x19);
            break;
        case 0x1a:
            func_02047bf8(p, 1, 0x1b);
            break;
        case 0x1c:
            func_02047bf8(p, 1, 0x1d);
            break;
    }
}
