/* compiler: 1.2/base */
/* func_ov028_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov028_0215de20[];
extern u8 data_0214f800[];
extern s32 func_ov028_0215cb90(void);
extern s32 func_ov028_0215cbb4(void);
extern void func_ov028_0215c200(int v);
extern s32 func_ov028_0215cacc(void);
extern s16 func_ov028_0215d5fc(void);
extern void func_ov028_0215cc0c(void);
extern void func_ov028_0215c0c0(void);
extern void func_ov028_0215c590(int v);

void func_ov028_0215bf20(void) {
    s32 bVar1;
    s16 sVar2;
    s32 iVar3;

    switch (*(s16 *) data_ov028_0215de20) {
        case 0:
            bVar1 = func_ov028_0215cb90();
            if (bVar1 && ((u16) (*(u16 *) data_0214f800 & 1)) != 0) {
                func_ov028_0215c200(1);
            }
            break;
        case 1:
            bVar1 = func_ov028_0215cbb4();
            if (bVar1 && ((u16) (*(u16 *) data_0214f800 & 1)) != 0) {
                func_ov028_0215c200(3);
            }
            break;
        case 3:
            func_ov028_0215c0c0();
            break;
        case 4:
            iVar3 = func_ov028_0215cacc();
            if (iVar3 == 1) {
                if (((u16) (*(u16 *) data_0214f800 & 1)) != 0) {
                    func_ov028_0215c200(0);
                }
            } else {
                iVar3 = func_ov028_0215cacc();
                if (iVar3 != 5) {
                    goto z4;
                }
                sVar2 = func_ov028_0215d5fc();
                switch (sVar2) {
                    case 0x14:
                        bVar1 = 1;
                        break;
                    default:
                        goto z4;
                }
                goto j4;
            z4:
                bVar1 = 0;
            j4:
                if (bVar1) {
                    func_ov028_0215cc0c();
                }
            }
            break;
        case 2:
            iVar3 = func_ov028_0215cacc();
            if (iVar3 == 1) {
                if (((u16) (*(u16 *) data_0214f800 & 1)) != 0) {
                    func_ov028_0215c200(0);
                }
            } else {
                iVar3 = func_ov028_0215cacc();
                if (iVar3 != 5) {
                    goto z2;
                }
                sVar2 = func_ov028_0215d5fc();
                switch (sVar2) {
                    case 0x14:
                        bVar1 = 1;
                        break;
                    default:
                        goto z2;
                }
                goto j2;
            z2:
                bVar1 = 0;
            j2:
                if (bVar1) {
                    func_ov028_0215cc0c();
                }
            }
            break;
    }
    if (((u16) (*(u16 *) data_0214f800 & 8)) != 0) {
        *(s16 *) data_ov028_0215de20 = 2;
        func_ov028_0215cc0c();
    }
    func_ov028_0215c590(3);
}
