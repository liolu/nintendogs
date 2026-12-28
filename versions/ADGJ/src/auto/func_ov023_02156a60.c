/* compiler: 1.2/base */
/* func_ov025_0215c000 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov023_021576a8[];
extern u8 data_02149e3c[];
extern s32 func_02086e38(void);
extern s32 func_02086e5c(void);
extern void func_ov023_0215714c(int v);
extern s32 func_02086d70(void);
extern s16 func_0208430c(void);
extern void func_02086ec8(void);
extern void func_ov023_02156dbc(void);
extern void func_0208625c(int v);
extern s32 func_02086d40(void);

s32 func_ov023_02156a60(void) {
    s32 bVar1;
    s16 sVar2;
    s32 iVar3;

    switch (*(s16 *) data_ov023_021576a8) {
        case 0:
            bVar1 = func_02086e38();
            if (bVar1 && (u16) (*(u16 *) data_02149e3c & 1) != 0) {
                func_ov023_0215714c(1);
            }
            break;
        case 1:
            bVar1 = func_02086e5c();
            if (bVar1 && (u16) (*(u16 *) data_02149e3c & 1) != 0) {
                func_ov023_0215714c(3);
            }
            break;
        case 3:
            func_ov023_02156dbc();
            break;
        case 4:
            iVar3 = func_02086d70();
            if (iVar3 == 1) {
                if ((u16) (*(u16 *) data_02149e3c & 1) != 0) {
                    func_ov023_0215714c(0);
                }
            } else {
                iVar3 = func_02086d70();
                if (iVar3 != 5) {
                    goto nza;
                }
                switch (func_0208430c()) {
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
                    func_02086ec8();
                }
            }
            break;
        case 2:
            iVar3 = func_02086d70();
            if (iVar3 == 1) {
                if ((u16) (*(u16 *) data_02149e3c & 1) != 0) {
                    func_ov023_0215714c(0);
                }
            } else {
                iVar3 = func_02086d70();
                if (iVar3 != 5) {
                    goto nzb;
                }
                switch (func_0208430c()) {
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
                    func_02086ec8();
                }
            }
            break;
    }
    if ((u16) (*(u16 *) data_02149e3c & 8) != 0) {
        *(s16 *) data_ov023_021576a8 = 2;
        func_02086ec8();
    }
    func_0208625c(3);
    bVar1 = func_02086d40();
    return bVar1;
}
