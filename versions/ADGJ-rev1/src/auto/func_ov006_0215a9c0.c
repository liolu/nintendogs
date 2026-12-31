/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov007_02160520 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
} Obj;

extern u8 data_ov006_0215bc28[];
extern u8 data_0214affc[];
extern u8 data_ov006_0215bc34[];
extern u32 func_0208120c(void);
extern void func_02081220(u32 a);
extern u32 func_ov006_0215a2b8(void);
extern u32 func_ov006_0215a3b8(void);
extern u32 func_ov006_02159460(void);
extern u32 func_ov006_0215a58c(void);
extern u32 func_ov006_0215a364(void);
extern u32 func_ov006_0215a2e8(void);
extern u32 func_ov006_0215a510(void);
extern void func_ov006_0215ab80(u32 a);
extern void func_020c952c(void);
extern u8 *func_0212015c(void);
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
            uVar1 = ((Obj *) data_0214affc)->unk_02;
            if ((u16) (uVar1 & 0x200) == 0) {
                goto J1;
            }
            if ((u16) (uVar1 & 0x100) == 0) {
                goto J1;
            }
            if ((u16) (*(u16 *) data_0214affc & 0x1) != 0) {
                bVar2 = 1;
            }
        J1:
            if (bVar2 != 0) {
                func_020c952c();
            }
            if (func_ov006_0215a364() != 0) {
                r0p   = func_0212015c();
                sVar3 = func_0205e83c((u32 *) (*(u8 **) data_ov006_0215bc34 + 0x74f2), (u32 *) (r0p + 4), 6);
                if (sVar3 == 0) {
                    func_ov006_0215ab80(2);
                }
                if (func_ov006_0215a2e8() != 0) {
                    *(s32 *) data_ov006_0215bc28 = 2;
                }
            }
            break;
        case 2:
            if (iVar4 != 0) {
                *(s32 *) data_ov006_0215bc28 = 3;
            }
            break;
        case 3:
            func_ov006_0215ab80(4);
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
