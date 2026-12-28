/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_ov007_02160520 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

extern u8 data_ov007_0215e8e0[];
extern u8 data_0214d61c[];
extern u8 data_ov007_0215e8f0[];
extern u32 func_02080c28(void);
extern void func_02080c3c(u32 a);
extern u32 func_ov007_0215cc00(void);
extern u32 func_ov007_0215cd00(void);
extern u32 func_ov007_0215bad4(void);
extern u32 func_ov007_0215ced4(void);
extern u32 func_ov007_0215ccac(void);
extern u32 func_ov007_0215cc30(void);
extern u32 func_ov007_0215ce58(void);
extern void func_ov007_0215d568(u32 a);
extern void func_020cecdc(void);
extern u8 *func_020c081c(void);
extern s32 func_0205ebd4(u32 *a, u32 *b, u32 c);

void func_ov007_0215d388(void) {
    u32 r6;
    u32 uVar1;
    u32 bVar2;
    s32 sVar3;
    s32 iVar4;
    s32 iVar5;
    s32 bVar6;
    u8 *r0p;
    s32 kk;

    r6    = func_02080c28();
    iVar4 = (s32) func_ov007_0215cc00();
    iVar5 = (s32) func_ov007_0215cd00();
    if (iVar5 != 5) {
        goto F6;
    }
    switch (func_ov007_0215bad4()) {
        case 20:
            bVar6 = 1;
            goto J6;
        default:
            break;
    }
F6:
    bVar6 = 0;
J6:
    func_02080c3c(r6);
    kk = *(s32 *) data_ov007_0215e8e0;
    switch (kk) {
        case 0:
            if (func_ov007_0215ced4() != 0) {
                *(s32 *) data_ov007_0215e8e0 = 1;
            }
            break;
        case 1:
            bVar2 = 0;
            uVar1 = *(u16 *) data_0214d61c;
            if ((u16) (uVar1 & 0x200) == 0) {
                goto J1;
            }
            uVar1 = ((Obj *) data_0214d61c)->unk_02;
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
                func_020cecdc();
            }
            if (func_ov007_0215ccac() != 0) {
                r0p   = func_020c081c();
                sVar3 = func_0205ebd4((u32 *) (*(u8 **) data_ov007_0215e8f0 + 0x74f2), (u32 *) (r0p + 4), 6);
                if (sVar3 == 0) {
                    func_ov007_0215d568(2);
                }
                if (func_ov007_0215cc30() != 0) {
                    *(s32 *) data_ov007_0215e8e0 = 2;
                }
            }
            break;
        case 2:
            if (iVar4 != 0) {
                *(s32 *) data_ov007_0215e8e0 = 3;
            }
            break;
        case 3:
            func_ov007_0215d568(4);
            break;
    }
    if (*(s32 *) data_ov007_0215e8e0 == 3) {
        return;
    }
    if (bVar6 != 0) {
        func_ov007_0215ce58();
        *(s32 *) data_ov007_0215e8e0 = 0;
        return;
    }
    iVar4 = (s32) func_ov007_0215cd00();
    if (iVar4 != 5) {
        return;
    }
    sVar3 = (s32) func_ov007_0215bad4();
    if (sVar3 != 1 && sVar3 != 11 && sVar3 != 12) {
        return;
    }
    func_ov007_0215ce58();
    *(s32 *) data_ov007_0215e8e0 = 0;
}
