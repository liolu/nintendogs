/* compiler: 1.2/base */
/* func_ov027_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov027_02159b20[];
extern u8 data_0214affc[];
extern s32 func_ov027_02158890(void);
extern s32 func_ov027_021588b4(void);
extern void func_ov027_02157f00(int v);
extern s32 func_ov027_021587cc(void);
extern s16 func_ov027_021592fc(void);
extern void func_ov027_0215890c(void);
extern void func_ov027_02157dc0(void);
extern void func_ov027_02158290(int v);

void func_ov027_02157c20(void) {
    s32 bVar1;
    s16 sVar2;
    s32 iVar3;

    switch (*(s16 *) data_ov027_02159b20) {
        case 0:
            bVar1 = func_ov027_02158890();
            if (bVar1 && ((u16) (*(u16 *) data_0214affc & 1)) != 0) {
                func_ov027_02157f00(1);
            }
            break;
        case 1:
            bVar1 = func_ov027_021588b4();
            if (bVar1 && ((u16) (*(u16 *) data_0214affc & 1)) != 0) {
                func_ov027_02157f00(3);
            }
            break;
        case 3:
            func_ov027_02157dc0();
            break;
        case 4:
            iVar3 = func_ov027_021587cc();
            if (iVar3 == 1) {
                if (((u16) (*(u16 *) data_0214affc & 1)) != 0) {
                    func_ov027_02157f00(0);
                }
            } else {
                iVar3 = func_ov027_021587cc();
                if (iVar3 != 5) {
                    goto z4;
                }
                sVar2 = func_ov027_021592fc();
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
                    func_ov027_0215890c();
                }
            }
            break;
        case 2:
            iVar3 = func_ov027_021587cc();
            if (iVar3 == 1) {
                if (((u16) (*(u16 *) data_0214affc & 1)) != 0) {
                    func_ov027_02157f00(0);
                }
            } else {
                iVar3 = func_ov027_021587cc();
                if (iVar3 != 5) {
                    goto z2;
                }
                sVar2 = func_ov027_021592fc();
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
                    func_ov027_0215890c();
                }
            }
            break;
    }
    if (((u16) (*(u16 *) data_0214affc & 8)) != 0) {
        *(s16 *) data_ov027_02159b20 = 2;
        func_ov027_0215890c();
    }
    func_ov027_02158290(3);
}
