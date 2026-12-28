/* compiler: 1.2/base */
/* func_ov025_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov025_02158724[];
extern u8 data_0214b47c[];
extern s32 func_0211e9c0(void);
extern s32 func_0211e9e4(void);
extern void func_ov025_0215830c(int v);
extern s32 func_0211e8f8(void);
extern s16 func_0211bf7c(void);
extern void func_0211ea50(void);
extern void func_ov025_02158184(void);
extern void func_0211decc(int v);
extern s32 func_0211e8c8(void);

s32 func_ov025_02157fe0(void) {
    s32 bVar1;
    s32 iVar3;

    switch (*(s16 *) data_ov025_02158724) {
        case 0:
            bVar1 = func_0211e9c0();
            if (bVar1 && (u16) (*(u16 *) data_0214b47c & 1) != 0) {
                func_ov025_0215830c(1);
            }
            break;
        case 1:
            bVar1 = func_0211e9e4();
            if (bVar1 && (u16) (*(u16 *) data_0214b47c & 1) != 0) {
                func_ov025_0215830c(3);
            }
            break;
        case 3:
            func_ov025_02158184();
            break;
        case 4:
            iVar3 = func_0211e8f8();
            if (iVar3 == 1) {
                if ((u16) (*(u16 *) data_0214b47c & 1) != 0) {
                    func_ov025_0215830c(0);
                }
            } else {
                iVar3 = func_0211e8f8();
                if (iVar3 != 5) {
                    goto nza;
                }
                switch (func_0211bf7c()) {
                    case 0x14:
                        bVar1 = 1;
                        goto jna;
                    default:
                        break;
                }
            nza:
                bVar1 = 0;
            jna:
                if (bVar1) {
                    func_0211ea50();
                }
            }
            break;
        case 2:
            iVar3 = func_0211e8f8();
            if (iVar3 == 1) {
                if ((u16) (*(u16 *) data_0214b47c & 1) != 0) {
                    func_ov025_0215830c(0);
                }
            } else {
                iVar3 = func_0211e8f8();
                if (iVar3 != 5) {
                    goto nzb;
                }
                switch (func_0211bf7c()) {
                    case 0x14:
                        bVar1 = 1;
                        goto jnb;
                    default:
                        break;
                }
            nzb:
                bVar1 = 0;
            jnb:
                if (bVar1) {
                    func_0211ea50();
                }
            }
            break;
    }
    if ((u16) (*(u16 *) data_0214b47c & 8) != 0) {
        *(s16 *) data_ov025_02158724 = 2;
        func_0211ea50();
    }
    func_0211decc(3);
    bVar1 = func_0211e8c8();
    return bVar1;
}
