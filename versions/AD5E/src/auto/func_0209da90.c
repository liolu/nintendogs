/* compiler: 1.2/base */
/* func_020e6bc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02159f08;
extern u8 *data_02159e84;
extern s32 func_0211b9dc(void);
extern void func_0210761c(void);
extern void func_0211b9c0(void);
extern u8 func_020039e4(void);

void func_0209da90(void) {
    u8 bVar1;
    s32 iVar2;

    switch (*(s32 *) (*(u8 **) &data_02159f08 + 0xbc)) {
        case 0x18:
            iVar2 = func_0211b9dc();
            if (iVar2 == 0) {
                return;
            }
            func_0210761c();
            func_0211b9c0();
            return;
        case 0x1a:
            iVar2 = func_0211b9dc();
            if (iVar2 == 0) {
                return;
            }
            bVar1 = 1;
            if (*(s16 *) (*(u8 **) &data_02159e84 + 0x6c) != 1 && *(s16 *) (*(u8 **) &data_02159e84 + 0x6c) != 8) {
                bVar1 = 0;
            }
            if (bVar1) {
                return;
            }
            func_0210761c();
            func_0211b9c0();
            return;
        case 0x19:
        case 0x1b:
            break;
        default:
            goto LAB_def;
    }
    iVar2 = func_0211b9dc();
    if (iVar2 == 0) {
        return;
    }
    bVar1 = func_020039e4();
    if (bVar1 == 0) {
        return;
    }
    func_0210761c();
    func_0211b9c0();
    return;
LAB_def:
    func_0210761c();
    func_0211b9c0();
}
