/* compiler: 1.2/base */
/* func_ov025_0215c000_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov025_0215f644[];
extern u8 data_0215ae48[];
extern s32 func_020d8eb4(void);
extern s32 func_020d8ed8(void);
extern void func_ov025_0215f22c(int v);
extern s32 func_020d8dec(void);
extern s16 func_020d633c(void);
extern void func_020d8f44(void);
extern void func_ov025_0215f0a4(void);
extern void func_020d83c0(int v);
extern s32 func_020d8dbc(void);

s32 func_ov025_0215ef00(void) {
    s32 bVar1;
    s32 iVar3;

    switch (*(s16 *) data_ov025_0215f644) {
        case 0:
            bVar1 = func_020d8eb4();
            if (bVar1 && (u16) (*(u16 *) data_0215ae48 & 1) != 0) {
                func_ov025_0215f22c(1);
            }
            break;
        case 1:
            bVar1 = func_020d8ed8();
            if (bVar1 && (u16) (*(u16 *) data_0215ae48 & 1) != 0) {
                func_ov025_0215f22c(3);
            }
            break;
        case 3:
            func_ov025_0215f0a4();
            break;
        case 4:
            iVar3 = func_020d8dec();
            if (iVar3 == 1) {
                if ((u16) (*(u16 *) data_0215ae48 & 1) != 0) {
                    func_ov025_0215f22c(0);
                }
            } else {
                iVar3 = func_020d8dec();
                if (iVar3 != 5) {
                    goto nza;
                }
                switch (func_020d633c()) {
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
                    func_020d8f44();
                }
            }
            break;
        case 2:
            iVar3 = func_020d8dec();
            if (iVar3 == 1) {
                if ((u16) (*(u16 *) data_0215ae48 & 1) != 0) {
                    func_ov025_0215f22c(0);
                }
            } else {
                iVar3 = func_020d8dec();
                if (iVar3 != 5) {
                    goto nzb;
                }
                switch (func_020d633c()) {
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
                    func_020d8f44();
                }
            }
            break;
    }
    if ((u16) (*(u16 *) data_0215ae48 & 8) != 0) {
        *(s16 *) data_ov025_0215f644 = 2;
        func_020d8f44();
    }
    func_020d83c0(3);
    bVar1 = func_020d8dbc();
    return bVar1;
}
