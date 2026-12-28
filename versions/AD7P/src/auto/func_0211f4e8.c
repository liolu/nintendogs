/* compiler: 1.2/base */
/* func_0211ece4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215bd78;
extern u8 *data_02159744;
extern s32 func_02112298(void);
extern void func_020fd244(void);
extern void func_0211227c(void);
extern u8 func_02003a64(void);

void func_0211f4e8(void) {
    u8 bVar1;
    s32 iVar2;

    switch (*(s32 *) (*(u8 **) &data_0215bd78 + 0xbc)) {
        case 0x18:
            iVar2 = func_02112298();
            if (iVar2 == 0) {
                return;
            }
            func_020fd244();
            func_0211227c();
            return;
        case 0x1a:
            iVar2 = func_02112298();
            if (iVar2 == 0) {
                return;
            }
            bVar1 = 1;
            if (*(s16 *) (*(u8 **) &data_02159744 + 0x6c) != 1 && *(s16 *) (*(u8 **) &data_02159744 + 0x6c) != 8) {
                bVar1 = 0;
            }
            if (bVar1) {
                return;
            }
            func_020fd244();
            func_0211227c();
            return;
        case 0x19:
        case 0x1b:
            break;
        default:
            goto LAB_def;
    }
    iVar2 = func_02112298();
    if (iVar2 == 0) {
        return;
    }
    bVar1 = func_02003a64();
    if (bVar1 == 0) {
        return;
    }
    func_020fd244();
    func_0211227c();
    return;
LAB_def:
    func_020fd244();
    func_0211227c();
}
