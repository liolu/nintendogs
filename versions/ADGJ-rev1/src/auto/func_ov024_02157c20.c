/* compiler: 1.2/base */
/* func_ov024_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov024_02158364[];
extern u8 data_0214affc[];
extern s32 func_021212a0(void);
extern s32 func_021212c4(void);
extern void func_ov024_02157f4c(int v);
extern s32 func_021211d8(void);
extern s16 func_0211e860(void);
extern void func_02121330(void);
extern void func_ov024_02157dc4(void);
extern void func_021207b0(int v);
extern s32 func_021211a8(void);

s32 func_ov024_02157c20(void) {
    s32 bVar1;
    s32 iVar3;

    switch (*(s16 *) data_ov024_02158364) {
        case 0:
            bVar1 = func_021212a0();
            if (bVar1 && (u16) (*(u16 *) data_0214affc & 1) != 0) {
                func_ov024_02157f4c(1);
            }
            break;
        case 1:
            bVar1 = func_021212c4();
            if (bVar1 && (u16) (*(u16 *) data_0214affc & 1) != 0) {
                func_ov024_02157f4c(3);
            }
            break;
        case 3:
            func_ov024_02157dc4();
            break;
        case 4:
            iVar3 = func_021211d8();
            if (iVar3 == 1) {
                if ((u16) (*(u16 *) data_0214affc & 1) != 0) {
                    func_ov024_02157f4c(0);
                }
            } else {
                iVar3 = func_021211d8();
                if (iVar3 != 5) {
                    goto nza;
                }
                switch (func_0211e860()) {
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
                    func_02121330();
                }
            }
            break;
        case 2:
            iVar3 = func_021211d8();
            if (iVar3 == 1) {
                if ((u16) (*(u16 *) data_0214affc & 1) != 0) {
                    func_ov024_02157f4c(0);
                }
            } else {
                iVar3 = func_021211d8();
                if (iVar3 != 5) {
                    goto nzb;
                }
                switch (func_0211e860()) {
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
                    func_02121330();
                }
            }
            break;
    }
    if ((u16) (*(u16 *) data_0214affc & 8) != 0) {
        *(s16 *) data_ov024_02158364 = 2;
        func_02121330();
    }
    func_021207b0(3);
    bVar1 = func_021211a8();
    return bVar1;
}
