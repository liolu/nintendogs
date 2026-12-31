/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_ov007_02160680 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov007_02160e50[];
extern u8 data_ov007_02160e54[];
extern u32 func_020959e4(void);
extern void func_02097db4(void);
extern void func_02097de0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_02096d10(u32 a, u32 b, u32 c);
extern void func_02095a14(void);
extern void func_02095d98(u32 a, u32 b, u32 c, u32 d);
extern u8 data_0214f800[];
extern u8 data_ov007_02160e48[];
extern u8 data_ov007_02160e4c[];
extern u8 data_ov007_02160e4c[];
extern u32 func_0208134c(void);
extern void func_02081360(u32 a);
extern u32 func_ov007_0215ec08(void);
extern u32 func_ov007_0215ecd8(void);
extern u32 func_ov007_0215d940(void);
extern u32 func_ov007_0215eeac(void);
extern u32 func_ov007_0215ecb4(void);
extern u32 func_ov007_0215ec38(void);
extern u32 func_ov007_0215ee30(void);
extern u32 func_ov007_0215dbb0(void);
extern u32 func_ov007_0215dc2c(void);
extern u32 func_ov007_0215ef70(u32 a);
extern u32 func_ov007_0215ef54(u32 a, u32 b);
extern void func_02093d6c(void);
extern u8 *func_020d6fb0(void);
extern s32 func_0205efac(u32 *a, u32 *b, u32 c);

void func_ov007_02160440(void) {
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
    r6    = func_0208134c();
    iVar4 = (s32) func_ov007_0215ec08();
    iVar5 = (s32) func_ov007_0215ecd8();
    if (iVar5 != 5) {
        goto F6;
    }
    switch (func_ov007_0215d940()) {
        case 20:
            bVar6 = 1;
            goto J6;
        default:
            break;
    }
F6:
    bVar6 = 0;
J6:
    func_02081360(r6);
    kk = *(s32 *) data_ov007_02160e50;
    switch (kk) {
        case 0:
            if (func_ov007_0215eeac() != 0) {
                *(s32 *) data_ov007_02160e50 = 2;
            }
            break;
        case 1:
            if (func_020959e4() != 0) {
                func_02097db4();
                *(s32 *) data_ov007_02160e50 = 2;
            }
            break;
        case 2:
            bVar2 = 0;
            uVar1 = *(u16 *) data_0214f800;
            if ((u16) (uVar1 & 0x200) == 0) {
                goto J1;
            }
            uVar1 = *(u16 *) (data_0214f800 + 2);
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
                func_02093d6c();
                func_02097de0(0, 0x4b1, 0, 0, 0);
                func_02096d10(0, 0, 0);
                func_02095a14();
                func_02095d98(0, 0, 0, 1);
                *(s32 *) data_ov007_02160e50 = 1;
            } else if (func_ov007_0215ecb4() != 0) {
                r0p   = func_020d6fb0();
                iVar4 = func_0205efac((u32 *) (*(u8 **) data_ov007_02160e48 + 0x74f2), (u32 *) (r0p + 4), 6);
                if (iVar4 == 0) {
                    func_ov007_0215ee30();
                    *(s32 *) data_ov007_02160e50 = 0;
                } else {
                    if (func_ov007_0215ec38() != 0) {
                        *(s32 *) data_ov007_02160e50 = 3;
                    }
                }
            }
            break;
        case 3:
            if (iVar4 != 0) {
                *(s32 *) data_ov007_02160e50 = 4;
            }
            break;
        case 4:
            sw                           = 3;
            *(s32 *) data_ov007_02160e4c = sw;
            switch (sw) {
                case 0:
                    func_ov007_0215dbb0();
                    break;
                case 1:
                    func_ov007_0215dc2c();
                    break;
                case 4:
                    *(s32 *) data_ov007_02160e54 = 0;
                    break;
                case 2:
                    func_ov007_0215ef70(0);
                    func_ov007_0215ef54(*(u32 *) data_ov007_02160e48, 0x74f8);
                    *(s32 *) data_ov007_02160e50 = 0;
                    break;
                case 3:
                    func_ov007_0215ee30();
                    break;
            }
            break;
    }
    if (*(s32 *) data_ov007_02160e50 == 4) {
        return;
    }
    if (*(s32 *) data_ov007_02160e50 == 1) {
        return;
    }
    if (bVar6 != 0) {
        func_ov007_0215ee30();
        *(s32 *) data_ov007_02160e50 = 0;
        return;
    }
    iVar4 = (s32) func_ov007_0215ecd8();
    if (iVar4 != 5) {
        return;
    }
    sVar3 = (s32) func_ov007_0215d940();
    if (sVar3 != 1 && sVar3 != 11 && sVar3 != 12) {
        return;
    }
    func_ov007_0215ee30();
    *(s32 *) data_ov007_02160e50 = 0;
}
