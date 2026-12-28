/* compiler: 1.2/base */
/* func_ov025_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov025_0215c664[];
extern u8 data_0214f800[];
extern s32 func_020d80f8(void);
extern s32 func_020d811c(void);
extern void func_ov025_0215c24c(int v);
extern s32 func_020d8030(void);
extern s16 func_020d5580(void);
extern void func_020d8188(void);
extern void func_ov025_0215c0c4(void);
extern void func_020d7604(int v);
extern s32 func_020d8000(void);

s32 func_ov025_0215bf20(void) {
    s32 bVar1;
    s32 iVar3;

    switch (*(s16 *) data_ov025_0215c664) {
        case 0:
            bVar1 = func_020d80f8();
            if (bVar1 && (u16) (*(u16 *) data_0214f800 & 1) != 0) {
                func_ov025_0215c24c(1);
            }
            break;
        case 1:
            bVar1 = func_020d811c();
            if (bVar1 && (u16) (*(u16 *) data_0214f800 & 1) != 0) {
                func_ov025_0215c24c(3);
            }
            break;
        case 3:
            func_ov025_0215c0c4();
            break;
        case 4:
            iVar3 = func_020d8030();
            if (iVar3 == 1) {
                if ((u16) (*(u16 *) data_0214f800 & 1) != 0) {
                    func_ov025_0215c24c(0);
                }
            } else {
                iVar3 = func_020d8030();
                if (iVar3 != 5) {
                    goto nza;
                }
                switch (func_020d5580()) {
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
                    func_020d8188();
                }
            }
            break;
        case 2:
            iVar3 = func_020d8030();
            if (iVar3 == 1) {
                if ((u16) (*(u16 *) data_0214f800 & 1) != 0) {
                    func_ov025_0215c24c(0);
                }
            } else {
                iVar3 = func_020d8030();
                if (iVar3 != 5) {
                    goto nzb;
                }
                switch (func_020d5580()) {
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
                    func_020d8188();
                }
            }
            break;
    }
    if ((u16) (*(u16 *) data_0214f800 & 8) != 0) {
        *(s16 *) data_ov025_0215c664 = 2;
        func_020d8188();
    }
    func_020d7604(3);
    bVar1 = func_020d8000();
    return bVar1;
}
