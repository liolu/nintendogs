/* compiler: 1.2/base */
/* func_020b6950 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215ec98;
extern u8 *data_0215c66c;
extern s32 func_021140e0(void);
extern void func_020fdfb8(void);
extern void func_021140c4(void);
extern u8 func_02086b28(void);

void func_02120f14(void) {
    u8 bVar1;
    s32 iVar2;

    switch (*(s32 *) (*(u8 **) &data_0215ec98 + 0xbc)) {
        case 0x18:
            iVar2 = func_021140e0();
            if (iVar2 == 0) {
                return;
            }
            func_020fdfb8();
            func_021140c4();
            return;
        case 0x1a:
            iVar2 = func_021140e0();
            if (iVar2 == 0) {
                return;
            }
            bVar1 = 1;
            if (*(s16 *) (*(u8 **) &data_0215c66c + 0x6c) != 1 && *(s16 *) (*(u8 **) &data_0215c66c + 0x6c) != 8) {
                bVar1 = 0;
            }
            if (bVar1) {
                return;
            }
            func_020fdfb8();
            func_021140c4();
            return;
        case 0x19:
        case 0x1b:
            break;
        default:
            goto LAB_def;
    }
    iVar2 = func_021140e0();
    if (iVar2 == 0) {
        return;
    }
    bVar1 = func_02086b28();
    if (bVar1 == 0) {
        return;
    }
    func_020fdfb8();
    func_021140c4();
    return;
LAB_def:
    func_020fdfb8();
    func_021140c4();
}
