/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_ov007_02160520 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov006_0215bc28[];
extern u8 data_0214affc[];
extern u8 data_ov006_0215bc34[];
extern u8 data_ov006_0215bc38[];
extern u8 data_ov006_0215bc2c[];
extern u32 func_0208120c(void);
extern void func_02081220(u32 a);
extern u32 func_ov006_0215a2b8(void);
extern u32 func_ov006_0215a3b8(void);
extern u32 func_ov006_02159460(void);
extern u32 func_ov006_0215a58c(void);
extern u32 func_ov006_0215a364(void);
extern u32 func_ov006_0215a2e8(void);
extern u32 func_ov006_0215a510(void);
extern u32 func_ov006_021596d0(void);
extern u32 func_ov006_0215974c(void);
extern u32 func_ov006_0215a650(u32 a);
extern u32 func_ov006_0215a634(u32 a, u32 b);
extern void func_020c9528(void);
extern u8 *func_02120154(void);
extern s32 func_0205e83c(u32 *a, u32 *b, u32 c);

void func_ov006_0215a9c0(void) {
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
    r6    = func_0208120c();
    iVar4 = (s32) func_ov006_0215a2b8();
    iVar5 = (s32) func_ov006_0215a3b8();
    if (iVar5 != 5) {
        goto F6;
    }
    switch (func_ov006_02159460()) {
        case 20:
            bVar6 = 1;
            goto J6;
        default:
            break;
    }
F6:
    bVar6 = 0;
J6:
    func_02081220(r6);
    kk = *(s32 *) data_ov006_0215bc28;
    switch (kk) {
        case 0:
            if (func_ov006_0215a58c() != 0) {
                *(s32 *) data_ov006_0215bc28 = 1;
            }
            break;
        case 1:
            bVar2 = 0;
            uVar1 = *(u16 *) data_0214affc;
            if ((u16) (uVar1 & 0x200) == 0) {
                goto J1;
            }
            uVar1 = *(u16 *) (data_0214affc + 2);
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
                func_020c9528();
            }
            if (func_ov006_0215a364() != 0) {
                r0p   = func_02120154();
                iVar4 = func_0205e83c((u32 *) (*(u8 **) data_ov006_0215bc34 + 0x74f2), (u32 *) (r0p + 4), 6);
                if (iVar4 == 0) {
                    func_ov006_0215a510();
                    *(s32 *) data_ov006_0215bc28 = 0;
                } else {
                    if (func_ov006_0215a2e8() != 0) {
                        *(s32 *) data_ov006_0215bc28 = 2;
                    }
                }
            }
            break;
        case 2:
            if (iVar4 != 0) {
                *(s32 *) data_ov006_0215bc28 = 3;
            }
            break;
        case 3:
            sw                           = 3;
            *(s32 *) data_ov006_0215bc38 = sw;
            switch (sw) {
                case 0:
                    func_ov006_021596d0();
                    break;
                case 1:
                    func_ov006_0215974c();
                    break;
                case 4:
                    *(s32 *) data_ov006_0215bc2c = 0;
                    break;
                case 2:
                    func_ov006_0215a650(0);
                    func_ov006_0215a634(*(u32 *) data_ov006_0215bc34, 0x74f8);
                    *(s32 *) data_ov006_0215bc28 = 0;
                    break;
                case 3:
                    func_ov006_0215a510();
                    break;
            }
            break;
    }
    if (*(s32 *) data_ov006_0215bc28 == 3) {
        return;
    }
    if (bVar6 != 0) {
        func_ov006_0215a510();
        *(s32 *) data_ov006_0215bc28 = 0;
        return;
    }
    iVar4 = (s32) func_ov006_0215a3b8();
    if (iVar4 != 5) {
        return;
    }
    sVar3 = (s32) func_ov006_02159460();
    if (sVar3 != 1 && sVar3 != 11 && sVar3 != 12) {
        return;
    }
    func_ov006_0215a510();
    *(s32 *) data_ov006_0215bc28 = 0;
}
