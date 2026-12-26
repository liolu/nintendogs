/* compiler: 1.2/base */
/* func_ov028_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov028_0215bfa0[];
extern u8 data_0214d5fc[];
extern s32 func_ov028_0215ad10(void);
extern s32 func_ov028_0215ad34(void);
extern void func_ov028_0215a380(int v);
extern s32 func_ov028_0215ac4c(void);
extern s16 func_ov028_0215b77c(void);
extern void func_ov028_0215ad8c(void);
extern void func_ov028_0215a240(void);
extern void func_ov028_0215a710(int v);

void func_ov028_0215a0a0(void) {
    s32 bVar1;
    s16 sVar2;
    s32 iVar3;

    switch (*(s16 *) data_ov028_0215bfa0) {
        case 0:
            bVar1 = func_ov028_0215ad10();
            if (bVar1 && ((u16) (*(u16 *) data_0214d5fc & 1)) != 0) {
                func_ov028_0215a380(1);
            }
            break;
        case 1:
            bVar1 = func_ov028_0215ad34();
            if (bVar1 && ((u16) (*(u16 *) data_0214d5fc & 1)) != 0) {
                func_ov028_0215a380(3);
            }
            break;
        case 3:
            func_ov028_0215a240();
            break;
        case 4:
            iVar3 = func_ov028_0215ac4c();
            if (iVar3 == 1) {
                if (((u16) (*(u16 *) data_0214d5fc & 1)) != 0) {
                    func_ov028_0215a380(0);
                }
            } else {
                iVar3 = func_ov028_0215ac4c();
                if (iVar3 != 5) {
                    goto z4;
                }
                sVar2 = func_ov028_0215b77c();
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
                    func_ov028_0215ad8c();
                }
            }
            break;
        case 2:
            iVar3 = func_ov028_0215ac4c();
            if (iVar3 == 1) {
                if (((u16) (*(u16 *) data_0214d5fc & 1)) != 0) {
                    func_ov028_0215a380(0);
                }
            } else {
                iVar3 = func_ov028_0215ac4c();
                if (iVar3 != 5) {
                    goto z2;
                }
                sVar2 = func_ov028_0215b77c();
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
                    func_ov028_0215ad8c();
                }
            }
            break;
    }
    if (((u16) (*(u16 *) data_0214d5fc & 8)) != 0) {
        *(s16 *) data_ov028_0215bfa0 = 2;
        func_ov028_0215ad8c();
    }
    func_ov028_0215a710(3);
}
