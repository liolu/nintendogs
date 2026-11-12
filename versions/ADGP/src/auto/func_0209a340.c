/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209a310 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209a310.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 data_02158ecc[];
extern s32 func_02002340(void);
extern s32 func_0200235c(s32 a);
extern void func_0200413c(void);
extern s32 func_020d730c(void);
extern s32 func_020d7d70(void);
extern s32 func_02093b70(void);
extern void func_020a1a60(void);
extern void func_0209abb8(void);
extern s32 func_0209ab70(void);
extern void func_02003fb4(void);
extern void func_02003e5c(void);
void func_0209a340(void) {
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

    bVar2 = func_02002340();
    if (bVar2 == 1) {
        do {
            r4 = func_0200235c(0);
        } while (r4 == 0);
    }
    *(u16 *) 0x04000304 = *(u16 *) 0x04000304 & ~0x20e;
    zero                = 0;
    one                 = 1;
    local_28            = 2;
    do {
        func_0200413c();
        if (func_020d730c() != 0) {
            goto chk1;
        }
        if (func_020d7d70() == 0) {
            goto other;
        }
    chk1:
        if (func_02093b70() == 1) {
            if (iVar7 <= 0) {
                iVar6 = one;
                iVar7 = 3600;
            }
        } else {
        other:
            if (*(u32 *) data_02158ecc != 0 && *(s16 *) (*(u8 **) data_02158ecc + 4) != 0 && bVar1 == 0) {
                bVar1 = one;
                iVar6 = local_28;
            }
        }
        if (iVar7 > 0) {
            iVar7 = iVar7 - 1;
        }
        if (bVar3 == 0) {
            if (iVar6 != 0) {
                iVar5 = func_02002340();
                if (iVar5 == 0) {
                    do {
                        iVar5 = func_0200235c(one);
                    } while (iVar5 == 0);
                }
                bVar3 = one;
            }
        } else {
            switch (iVar6) {
                case 1:
                    func_020a1a60();
                    break;
                case 2:
                    func_0209abb8();
                    break;
            }
            iVar6 = zero;
            if (func_0209ab70() == 0) {
                iVar5 = func_02002340();
                if (iVar5 == 1) {
                    do {
                        iVar5 = func_0200235c(zero);
                    } while (iVar5 == 0);
                }
                bVar3 = zero;
            }
        }
        if (((s32) (*(u16 *) 0x027fffa8 & 0x8000) >> 15) == 0) {
            bVar4 = 0;
        }
        func_02003fb4();
        func_02003e5c();
    } while (bVar4 != 0);
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & ~0x20e) | 0x20e;
    bVar2               = func_02002340();
    if (bVar2 != 0) {
        return;
    }
    do {
        iVar5 = func_0200235c(1);
    } while (iVar5 == 0);
}
