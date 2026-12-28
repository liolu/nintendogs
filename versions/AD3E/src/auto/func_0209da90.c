/* compiler: 1.2/base */
/* func_0211ece4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02159eb4;
extern u8 *data_02159e64;
extern s32 func_02101ff4(void);
extern void func_020edc34(void);
extern void func_02101fd8(void);
extern u8 func_020039e4(void);

void func_0209da90(void) {
    u8 bVar1;
    s32 iVar2;

    switch (*(s32 *) (*(u8 **) &data_02159eb4 + 0xbc)) {
        case 0x18:
            iVar2 = func_02101ff4();
            if (iVar2 == 0) {
                return;
            }
            func_020edc34();
            func_02101fd8();
            return;
        case 0x1a:
            iVar2 = func_02101ff4();
            if (iVar2 == 0) {
                return;
            }
            bVar1 = 1;
            if (*(s16 *) (*(u8 **) &data_02159e64 + 0x6c) != 1 && *(s16 *) (*(u8 **) &data_02159e64 + 0x6c) != 8) {
                bVar1 = 0;
            }
            if (bVar1) {
                return;
            }
            func_020edc34();
            func_02101fd8();
            return;
        case 0x19:
        case 0x1b:
            break;
        default:
            goto LAB_def;
    }
    iVar2 = func_02101ff4();
    if (iVar2 == 0) {
        return;
    }
    bVar1 = func_020039e4();
    if (bVar1 == 0) {
        return;
    }
    func_020edc34();
    func_02101fd8();
    return;
LAB_def:
    func_020edc34();
    func_02101fd8();
}
