/* compiler: 1.2/base */
/* func_ov026_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov026_02158980[];
extern u8 data_02149e3c[];
extern s32 func_ov026_021576f0(void);
extern s32 func_ov026_02157714(void);
extern void func_ov026_02156d40(int v);
extern s32 func_ov026_0215762c(void);
extern s16 func_ov026_0215815c(void);
extern void func_ov026_0215776c(void);
extern void func_ov026_02156c00(void);
extern void func_ov026_021570f0(int v);

void func_ov026_02156a60(void) {
    s32 bVar1;
    s16 sVar2;
    s32 iVar3;

    switch (*(s16 *) data_ov026_02158980) {
        case 0:
            bVar1 = func_ov026_021576f0();
            if (bVar1 && ((u16) (*(u16 *) data_02149e3c & 1)) != 0) {
                func_ov026_02156d40(1);
            }
            break;
        case 1:
            bVar1 = func_ov026_02157714();
            if (bVar1 && ((u16) (*(u16 *) data_02149e3c & 1)) != 0) {
                func_ov026_02156d40(3);
            }
            break;
        case 3:
            func_ov026_02156c00();
            break;
        case 4:
            iVar3 = func_ov026_0215762c();
            if (iVar3 == 1) {
                if (((u16) (*(u16 *) data_02149e3c & 1)) != 0) {
                    func_ov026_02156d40(0);
                }
            } else {
                iVar3 = func_ov026_0215762c();
                if (iVar3 != 5) {
                    goto z4;
                }
                sVar2 = func_ov026_0215815c();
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
                    func_ov026_0215776c();
                }
            }
            break;
        case 2:
            iVar3 = func_ov026_0215762c();
            if (iVar3 == 1) {
                if (((u16) (*(u16 *) data_02149e3c & 1)) != 0) {
                    func_ov026_02156d40(0);
                }
            } else {
                iVar3 = func_ov026_0215762c();
                if (iVar3 != 5) {
                    goto z2;
                }
                sVar2 = func_ov026_0215815c();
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
                    func_ov026_0215776c();
                }
            }
            break;
    }
    if (((u16) (*(u16 *) data_02149e3c & 8)) != 0) {
        *(s16 *) data_ov026_02158980 = 2;
        func_ov026_0215776c();
    }
    func_ov026_021570f0(3);
}
