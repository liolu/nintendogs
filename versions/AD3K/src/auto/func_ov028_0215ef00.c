/* compiler: 1.2/base */
/* func_ov028_02160e60 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov028_02160e00[];
extern u8 data_0215ae48[];
extern s32 func_ov028_0215fb70(void);
extern s32 func_ov028_0215fb94(void);
extern void func_ov028_0215f1e0(int v);
extern s32 func_ov028_0215faac(void);
extern s16 func_ov028_021605dc(void);
extern void func_ov028_0215fbec(void);
extern void func_ov028_0215f0a0(void);
extern void func_ov028_0215f570(int v);

void func_ov028_0215ef00(void) {
    s32 bVar1;
    s16 sVar2;
    s32 iVar3;

    switch (*(s16 *) data_ov028_02160e00) {
        case 0:
            bVar1 = func_ov028_0215fb70();
            if (bVar1 && ((u16) (*(u16 *) data_0215ae48 & 1)) != 0) {
                func_ov028_0215f1e0(1);
            }
            break;
        case 1:
            bVar1 = func_ov028_0215fb94();
            if (bVar1 && ((u16) (*(u16 *) data_0215ae48 & 1)) != 0) {
                func_ov028_0215f1e0(3);
            }
            break;
        case 3:
            func_ov028_0215f0a0();
            break;
        case 4:
            iVar3 = func_ov028_0215faac();
            if (iVar3 == 1) {
                if (((u16) (*(u16 *) data_0215ae48 & 1)) != 0) {
                    func_ov028_0215f1e0(0);
                }
            } else {
                iVar3 = func_ov028_0215faac();
                if (iVar3 != 5) {
                    goto z4;
                }
                sVar2 = func_ov028_021605dc();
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
                    func_ov028_0215fbec();
                }
            }
            break;
        case 2:
            iVar3 = func_ov028_0215faac();
            if (iVar3 == 1) {
                if (((u16) (*(u16 *) data_0215ae48 & 1)) != 0) {
                    func_ov028_0215f1e0(0);
                }
            } else {
                iVar3 = func_ov028_0215faac();
                if (iVar3 != 5) {
                    goto z2;
                }
                sVar2 = func_ov028_021605dc();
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
                    func_ov028_0215fbec();
                }
            }
            break;
    }
    if (((u16) (*(u16 *) data_0215ae48 & 8)) != 0) {
        *(s16 *) data_ov028_02160e00 = 2;
        func_ov028_0215fbec();
    }
    func_ov028_0215f570(3);
}
