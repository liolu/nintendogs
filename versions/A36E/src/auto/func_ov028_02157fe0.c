/* compiler: 1.2/base */
/* func_ov028_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov028_02159ee0[];
extern u8 data_0214b47c[];
extern s32 func_ov028_02158c50(void);
extern s32 func_ov028_02158c74(void);
extern void func_ov028_021582c0(int v);
extern s32 func_ov028_02158b8c(void);
extern s16 func_ov028_021596bc(void);
extern void func_ov028_02158ccc(void);
extern void func_ov028_02158180(void);
extern void func_ov028_02158650(int v);

void func_ov028_02157fe0(void) {
    s32 bVar1;
    s16 sVar2;
    s32 iVar3;

    switch (*(s16 *) data_ov028_02159ee0) {
        case 0:
            bVar1 = func_ov028_02158c50();
            if (bVar1 && ((u16) (*(u16 *) data_0214b47c & 1)) != 0) {
                func_ov028_021582c0(1);
            }
            break;
        case 1:
            bVar1 = func_ov028_02158c74();
            if (bVar1 && ((u16) (*(u16 *) data_0214b47c & 1)) != 0) {
                func_ov028_021582c0(3);
            }
            break;
        case 3:
            func_ov028_02158180();
            break;
        case 4:
            iVar3 = func_ov028_02158b8c();
            if (iVar3 == 1) {
                if (((u16) (*(u16 *) data_0214b47c & 1)) != 0) {
                    func_ov028_021582c0(0);
                }
            } else {
                iVar3 = func_ov028_02158b8c();
                if (iVar3 != 5) {
                    goto z4;
                }
                sVar2 = func_ov028_021596bc();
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
                    func_ov028_02158ccc();
                }
            }
            break;
        case 2:
            iVar3 = func_ov028_02158b8c();
            if (iVar3 == 1) {
                if (((u16) (*(u16 *) data_0214b47c & 1)) != 0) {
                    func_ov028_021582c0(0);
                }
            } else {
                iVar3 = func_ov028_02158b8c();
                if (iVar3 != 5) {
                    goto z2;
                }
                sVar2 = func_ov028_021596bc();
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
                    func_ov028_02158ccc();
                }
            }
            break;
    }
    if (((u16) (*(u16 *) data_0214b47c & 8)) != 0) {
        *(s16 *) data_ov028_02159ee0 = 2;
        func_ov028_02158ccc();
    }
    func_ov028_02158650(3);
}
