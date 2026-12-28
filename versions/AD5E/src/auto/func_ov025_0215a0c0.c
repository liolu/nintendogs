/* compiler: 1.2/base */
/* func_ov025_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov025_0215a804[];
extern u8 data_0214d61c[];
extern s32 func_020c1964(void);
extern s32 func_020c1988(void);
extern void func_ov025_0215a3ec(int v);
extern s32 func_020c189c(void);
extern s16 func_020bee8c(void);
extern void func_020c19f4(void);
extern void func_ov025_0215a264(void);
extern void func_020c0e70(int v);
extern s32 func_020c186c(void);

s32 func_ov025_0215a0c0(void) {
    s32 bVar1;
    s32 iVar3;

    switch (*(s16 *) data_ov025_0215a804) {
        case 0:
            bVar1 = func_020c1964();
            if (bVar1 && (u16) (*(u16 *) data_0214d61c & 1) != 0) {
                func_ov025_0215a3ec(1);
            }
            break;
        case 1:
            bVar1 = func_020c1988();
            if (bVar1 && (u16) (*(u16 *) data_0214d61c & 1) != 0) {
                func_ov025_0215a3ec(3);
            }
            break;
        case 3:
            func_ov025_0215a264();
            break;
        case 4:
            iVar3 = func_020c189c();
            if (iVar3 == 1) {
                if ((u16) (*(u16 *) data_0214d61c & 1) != 0) {
                    func_ov025_0215a3ec(0);
                }
            } else {
                iVar3 = func_020c189c();
                if (iVar3 != 5) {
                    goto nza;
                }
                switch (func_020bee8c()) {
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
                    func_020c19f4();
                }
            }
            break;
        case 2:
            iVar3 = func_020c189c();
            if (iVar3 == 1) {
                if ((u16) (*(u16 *) data_0214d61c & 1) != 0) {
                    func_ov025_0215a3ec(0);
                }
            } else {
                iVar3 = func_020c189c();
                if (iVar3 != 5) {
                    goto nzb;
                }
                switch (func_020bee8c()) {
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
                    func_020c19f4();
                }
            }
            break;
    }
    if ((u16) (*(u16 *) data_0214d61c & 8) != 0) {
        *(s16 *) data_ov025_0215a804 = 2;
        func_020c19f4();
    }
    func_020c0e70(3);
    bVar1 = func_020c186c();
    return bVar1;
}
