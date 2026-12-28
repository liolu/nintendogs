/* compiler: 1.2/base */
/* func_ov025_0215c000_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov025_0215c5a4[];
extern u8 data_0214f700[];
extern s32 func_020acd50(void);
extern s32 func_020acd74(void);
extern void func_ov025_0215c18c(int v);
extern s32 func_020acc88(void);
extern s16 func_020aa1d8(void);
extern void func_020acde0(void);
extern void func_ov025_0215c004(void);
extern void func_020ac25c(int v);
extern s32 func_020acc58(void);

s32 func_ov025_0215be60(void) {
    s32 bVar1;
    s32 iVar3;

    switch (*(s16 *) data_ov025_0215c5a4) {
        case 0:
            bVar1 = func_020acd50();
            if (bVar1 && (u16) (*(u16 *) data_0214f700 & 1) != 0) {
                func_ov025_0215c18c(1);
            }
            break;
        case 1:
            bVar1 = func_020acd74();
            if (bVar1 && (u16) (*(u16 *) data_0214f700 & 1) != 0) {
                func_ov025_0215c18c(3);
            }
            break;
        case 3:
            func_ov025_0215c004();
            break;
        case 4:
            iVar3 = func_020acc88();
            if (iVar3 == 1) {
                if ((u16) (*(u16 *) data_0214f700 & 1) != 0) {
                    func_ov025_0215c18c(0);
                }
            } else {
                iVar3 = func_020acc88();
                if (iVar3 != 5) {
                    goto nza;
                }
                switch (func_020aa1d8()) {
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
                    func_020acde0();
                }
            }
            break;
        case 2:
            iVar3 = func_020acc88();
            if (iVar3 == 1) {
                if ((u16) (*(u16 *) data_0214f700 & 1) != 0) {
                    func_ov025_0215c18c(0);
                }
            } else {
                iVar3 = func_020acc88();
                if (iVar3 != 5) {
                    goto nzb;
                }
                switch (func_020aa1d8()) {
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
                    func_020acde0();
                }
            }
            break;
    }
    if ((u16) (*(u16 *) data_0214f700 & 8) != 0) {
        *(s16 *) data_ov025_0215c5a4 = 2;
        func_020acde0();
    }
    func_020ac25c(3);
    bVar1 = func_020acc58();
    return bVar1;
}
