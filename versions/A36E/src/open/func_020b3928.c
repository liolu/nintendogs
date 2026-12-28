/* compiler: 1.2/base */
/* func_020b67d0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021538f0;
extern u32 data_021534f4;
extern void func_020b3b38(void);
extern void func_020b3b2c(void);

extern void func_020b3cc8(void);
extern void func_02003de8(u32 a);
extern void func_0200412c(void);
extern s32 func_02097f14(void);
extern s32 func_02003a00(void);
extern void func_02090718(s32 a);
extern void func_02093ed8(u32 a);
extern void func_02092ec4(u32 a);
extern s32 func_02092e68(void);
extern void func_02094fe0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_0209ed50(u32 a, u32 b);
extern void func_02003fa4(void);
extern void func_0207c2b4(void);
extern void func_02003eec(void);
extern void func_02003c90(u32 a);
extern void func_02003cf0(u32 a);
extern void func_02003aa0(u32 a, u32 b);
extern void func_02092e5c(void);
extern u32 func_02094f8c(void);
extern void func_02089f88(void);
extern void func_0208e45c(void);
extern void func_020075a4(void);
extern void func_02004270(void);
extern void func_02006894(void);
extern void func_0200276c(void);

int func_020b3928(void) {
    u32 loc[2];
    s16 *p9;
    s32 r8;
    s16 sVar;

    loc[0] = 67;
    loc[1] = 30;
    func_020b3cc8();
    func_02003de8(30);
    do {
        func_0200412c();
        p9 = *(s16 **) &data_021538f0;
        switch (*p9) {
            case 0:
                r8 = func_02097f14();
                if (func_02003a00() != 0 && *(s16 *) (*(u8 **) &data_021534f4 + 108) == 2) {
                    p9[0] = 2;
                    p9[1] = 0;
                    if (r8 != 0) {
                        func_02090718(r8);
                    }
                    func_02093ed8(0);
                    func_02092ec4(1);
                }
                break;
            case 2:
                p9[1] = p9[1] + 1;
                if (func_02092e68() != 0) {
                    p9[0] = 3;
                    p9[1] = 0;
                }
                break;
            case 3:
                p9[1] = p9[1] + 1;
                p9[0] = 4;
                p9[1] = 0;
                func_02094fe0(0, 0x4c5, 0, 0, 0);
                func_0209ed50(loc[0], loc[1]);
                break;
            case 4:
                if (*(u32 *) (*(u8 **) &data_021534f4 + 0xa4) != 0) {
                    sVar = *(s16 *) (*(u8 **) &data_021534f4 + 0x9a);
                    if (sVar != 0) {
                        if (sVar == 1) {
                            *(u32 *) ((u8 *) p9 + 4) = 0;
                        }
                    } else {
                        *(u32 *) ((u8 *) p9 + 4) = 1;
                    }
                    p9[0]                    = 5;
                    p9[1]                    = 0;
                    *(u32 *) ((u8 *) p9 + 8) = 1;
                }
                break;
        }
        func_02003fa4();
        func_0207c2b4();
        func_02003eec();
    } while (*(u32 *) (*(u8 **) &data_021538f0 + 8) == 0);
    if (*(u32 *) (*(u8 **) &data_021538f0 + 4) != 0) {
        func_02003cf0(60);
    } else {
        func_02003c90(60);
    }
    func_02003aa0((u32) func_020b3b38, (u32) func_020b3b2c);
    func_02092e5c();
    func_02094f8c();
    func_02089f88();
    func_0208e45c();
    func_020075a4();
    func_02004270();
    func_02006894();
    if (*(u32 *) (*(u8 **) &data_021538f0 + 4) != 0) {
        func_0200276c();
    }
    *(vu32 *) &data_021538f0 = 0;
    return 0;
}
