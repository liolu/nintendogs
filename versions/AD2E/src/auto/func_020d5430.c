/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209a310 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209a310.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 data_02159e6c[];
extern s32 func_02002330(void);
extern s32 func_0200234c(s32 a);
extern void func_0200412c(void);
extern s32 func_020c0e08(void);
extern s32 func_020c186c(void);
extern s32 func_020cec94(void);
extern void func_0208feac(void);
extern void func_02089098(void);
extern s32 func_02089050(void);
extern void func_02003fa4(void);
extern void func_02003e4c(void);
void func_020d5430(void) {
    s32 bVar4 = 1;
    s32 bVar3 = 0;
    s16 iVar7 = 0;
    s32 iVar6 = 0;
    s32 bVar1 = 0;
    s32 bVar2;
    s32 iVar5;
    s32 local_28;
    s32 zero = 0;
    s32 r4   = 0;
    s32 one;

    bVar2 = func_02002330();
    if (bVar2 == 1) {
        do {
            r4 = func_0200234c(0);
        } while (r4 == 0);
    }
    *(u16 *) 0x04000304 = *(u16 *) 0x04000304 & ~0x20e;
    zero                = 0;
    one                 = 1;
    local_28            = 2;
    do {
        func_0200412c();
        if (func_020c0e08() != 0) {
            goto chk1;
        }
        if (func_020c186c() == 0) {
            goto other;
        }
    chk1:
        if (func_020cec94() == 1) {
            if (iVar7 <= 0) {
                iVar6 = one;
                iVar7 = 3600;
            }
        } else {
        other:
            if (*(u32 *) data_02159e6c != 0 && *(s16 *) (*(u8 **) data_02159e6c + 4) != 0 && bVar1 == 0) {
                bVar1 = one;
                iVar6 = local_28;
            }
        }
        if (iVar7 > 0) {
            iVar7 = iVar7 - 1;
        }
        if (bVar3 == 0) {
            if (iVar6 != 0) {
                iVar5 = func_02002330();
                if (iVar5 == 0) {
                    do {
                        iVar5 = func_0200234c(one);
                    } while (iVar5 == 0);
                }
                bVar3 = one;
            }
        } else {
            switch (iVar6) {
                case 1:
                    func_0208feac();
                    break;
                case 2:
                    func_02089098();
                    break;
            }
            iVar6 = zero;
            if (func_02089050() == 0) {
                iVar5 = func_02002330();
                if (iVar5 == 1) {
                    do {
                        iVar5 = func_0200234c(zero);
                    } while (iVar5 == 0);
                }
                bVar3 = zero;
            }
        }
        if (((s32) (*(u16 *) 0x027fffa8 & 0x8000) >> 15) == 0) {
            bVar4 = 0;
        }
        func_02003fa4();
        func_02003e4c();
    } while (bVar4 != 0);
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & ~0x20e) | 0x20e;
    bVar2               = func_02002330();
    if (bVar2 != 0) {
        return;
    }
    do {
        iVar5 = func_0200234c(1);
    } while (iVar5 == 0);
}
