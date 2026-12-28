/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_ov007_02160520 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov007_0215bfe8[];
extern u8 data_0214b47c[];
extern u8 data_ov007_0215bff4[];
extern u8 data_ov007_0215bff8[];
extern u8 data_ov007_0215bfec[];
extern u32 func_02080448(void);
extern void func_0208045c(u32 a);
extern u32 func_ov007_0215a67c(void);
extern u32 func_ov007_0215a77c(void);
extern u32 func_ov007_02159824(void);
extern u32 func_ov007_0215a950(void);
extern u32 func_ov007_0215a728(void);
extern u32 func_ov007_0215a6ac(void);
extern u32 func_ov007_0215a8d4(void);
extern u32 func_ov007_02159a94(void);
extern u32 func_ov007_02159b10(void);
extern u32 func_ov007_0215aa14(u32 a);
extern u32 func_ov007_0215a9f8(u32 a, u32 b);
extern void func_02091334(void);
extern u8 *func_0211d878(void);
extern s32 func_0205eac0(u32 *a, u32 *b, u32 c);

void func_ov007_0215ad84(void) {
    u32 r6;
    u32 uVar1;
    u32 bVar2;
    s32 sVar3;
    s32 iVar4;
    s32 iVar5;
    s32 bVar6;
    u8 *r0p;
    s32 kk;
    s32 sw;
    s32 *pd;
    r6    = func_02080448();
    iVar4 = (s32) func_ov007_0215a67c();
    iVar5 = (s32) func_ov007_0215a77c();
    if (iVar5 != 5) {
        goto F6;
    }
    switch (func_ov007_02159824()) {
        case 20:
            bVar6 = 1;
            goto J6;
        default:
            break;
    }
F6:
    bVar6 = 0;
J6:
    func_0208045c(r6);
    kk = *(s32 *) data_ov007_0215bfe8;
    switch (kk) {
        case 0:
            if (func_ov007_0215a950() != 0) {
                *(s32 *) data_ov007_0215bfe8 = 1;
            }
            break;
        case 1:
            bVar2 = 0;
            uVar1 = *(u16 *) data_0214b47c;
            if ((u16) (uVar1 & 0x200) == 0) {
                goto J1;
            }
            uVar1 = *(u16 *) (data_0214b47c + 2);
            if ((u16) (uVar1 & 1) == 0) {
                goto J1;
            }
            if ((u16) (uVar1 & 2) == 0) {
                goto J1;
            }
            if ((u16) (uVar1 & 0x400) == 0) {
                goto J1;
            }
            if ((u16) (uVar1 & 0x800) != 0) {
                bVar2 = 1;
            }
        J1:
            if (bVar2 != 0) {
                func_02091334();
            }
            if (func_ov007_0215a728() != 0) {
                r0p   = func_0211d878();
                iVar4 = func_0205eac0((u32 *) (*(u8 **) data_ov007_0215bff4 + 0x74f2), (u32 *) (r0p + 4), 6);
                if (iVar4 == 0) {
                    func_ov007_0215a8d4();
                    *(s32 *) data_ov007_0215bfe8 = 0;
                } else {
                    if (func_ov007_0215a6ac() != 0) {
                        *(s32 *) data_ov007_0215bfe8 = 2;
                    }
                }
            }
            break;
        case 2:
            if (iVar4 != 0) {
                *(s32 *) data_ov007_0215bfe8 = 3;
            }
            break;
        case 3:
            sw                           = 3;
            *(s32 *) data_ov007_0215bff8 = sw;
            switch (sw) {
                case 0:
                    func_ov007_02159a94();
                    break;
                case 1:
                    func_ov007_02159b10();
                    break;
                case 4:
                    *(s32 *) data_ov007_0215bfec = 0;
                    break;
                case 2:
                    func_ov007_0215aa14(0);
                    func_ov007_0215a9f8(*(u32 *) data_ov007_0215bff4, 0x74f8);
                    *(s32 *) data_ov007_0215bfe8 = 0;
                    break;
                case 3:
                    func_ov007_0215a8d4();
                    break;
            }
            break;
    }
    if (*(s32 *) data_ov007_0215bfe8 == 3) {
        return;
    }
    if (bVar6 != 0) {
        func_ov007_0215a8d4();
        *(s32 *) data_ov007_0215bfe8 = 0;
        return;
    }
    iVar4 = (s32) func_ov007_0215a77c();
    if (iVar4 != 5) {
        return;
    }
    sVar3 = (s32) func_ov007_02159824();
    if (sVar3 != 1 && sVar3 != 11 && sVar3 != 12) {
        return;
    }
    func_ov007_0215a8d4();
    *(s32 *) data_ov007_0215bfe8 = 0;
}
