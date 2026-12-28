/* compiler: 1.2/base */
/* func_0211ece4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern u8 *data_02156a18;
extern s32 func_020f2500(void);
extern void func_020dedcc(void);
extern void func_020f24e4(void);
extern u8 func_02003980(void);

void func_020b7d20(void) {
    u8 bVar1;
    s32 iVar2;

    switch (*(s32 *) (*(u8 **) &data_021554e8 + 0xbc)) {
        case 0x18:
            iVar2 = func_020f2500();
            if (iVar2 == 0) {
                return;
            }
            func_020dedcc();
            func_020f24e4();
            return;
        case 0x1a:
            iVar2 = func_020f2500();
            if (iVar2 == 0) {
                return;
            }
            bVar1 = 1;
            if (*(s16 *) (*(u8 **) &data_02156a18 + 0x6c) != 1 && *(s16 *) (*(u8 **) &data_02156a18 + 0x6c) != 8) {
                bVar1 = 0;
            }
            if (bVar1) {
                return;
            }
            func_020dedcc();
            func_020f24e4();
            return;
        case 0x19:
        case 0x1b:
            break;
        default:
            goto LAB_def;
    }
    iVar2 = func_020f2500();
    if (iVar2 == 0) {
        return;
    }
    bVar1 = func_02003980();
    if (bVar1 == 0) {
        return;
    }
    func_020dedcc();
    func_020f24e4();
    return;
LAB_def:
    func_020dedcc();
    func_020f24e4();
}
