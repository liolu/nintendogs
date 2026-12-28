/* compiler: 1.2/base */
/* func_ov028_0215ddc0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov028_0215dd60[];
extern u8 data_0214f700[];
extern s32 func_ov028_0215cad0(void);
extern s32 func_ov028_0215caf4(void);
extern void func_ov028_0215c140(int v);
extern s32 func_ov028_0215ca0c(void);
extern s16 func_ov028_0215d53c(void);
extern void func_ov028_0215cb4c(void);
extern void func_ov028_0215c000(void);
extern void func_ov028_0215c4d0(int v);

void func_ov028_0215be60(void) {
    s32 bVar1;
    s16 sVar2;
    s32 iVar3;

    switch (*(s16 *) data_ov028_0215dd60) {
        case 0:
            bVar1 = func_ov028_0215cad0();
            if (bVar1 && ((u16) (*(u16 *) data_0214f700 & 1)) != 0) {
                func_ov028_0215c140(1);
            }
            break;
        case 1:
            bVar1 = func_ov028_0215caf4();
            if (bVar1 && ((u16) (*(u16 *) data_0214f700 & 1)) != 0) {
                func_ov028_0215c140(3);
            }
            break;
        case 3:
            func_ov028_0215c000();
            break;
        case 4:
            iVar3 = func_ov028_0215ca0c();
            if (iVar3 == 1) {
                if (((u16) (*(u16 *) data_0214f700 & 1)) != 0) {
                    func_ov028_0215c140(0);
                }
            } else {
                iVar3 = func_ov028_0215ca0c();
                if (iVar3 != 5) {
                    goto z4;
                }
                sVar2 = func_ov028_0215d53c();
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
                    func_ov028_0215cb4c();
                }
            }
            break;
        case 2:
            iVar3 = func_ov028_0215ca0c();
            if (iVar3 == 1) {
                if (((u16) (*(u16 *) data_0214f700 & 1)) != 0) {
                    func_ov028_0215c140(0);
                }
            } else {
                iVar3 = func_ov028_0215ca0c();
                if (iVar3 != 5) {
                    goto z2;
                }
                sVar2 = func_ov028_0215d53c();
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
                    func_ov028_0215cb4c();
                }
            }
            break;
    }
    if (((u16) (*(u16 *) data_0214f700 & 8)) != 0) {
        *(s16 *) data_ov028_0215dd60 = 2;
        func_ov028_0215cb4c();
    }
    func_ov028_0215c4d0(3);
}
