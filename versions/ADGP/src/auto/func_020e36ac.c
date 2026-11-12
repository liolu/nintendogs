/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e3650 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020e3650.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern void func_020bd8c4(u8 *p);
extern void func_020bd8d4(u8 *p);
extern void func_020e3764(u8 *p);
extern void func_020e3840(u8 *p);
extern void func_020bf258(u8 *p);
void func_020e36ac(u8 *param_1) {
    u8 *iVar1;

    switch (*(s16 *) (param_1 + 0x90)) {
        case 0:
            func_020bd8c4(param_1);
            return;
        case 2:
            iVar1                                    = *(u8 **) (param_1 + 0x214);
            *(u32 *) (*(u8 **) (iVar1 + 0xa4) + 0xc) = 0;
            *(u32 *) (*(u8 **) (iVar1 + 0xa4) + 8)   = 0;
            *(u32 *) (*(u8 **) (iVar1 + 0xa0) + 0xc) = 0;
            *(u32 *) (*(u8 **) (iVar1 + 0xa0) + 8)   = 0;
            func_020bd8d4(param_1);
            *(u32 *) (iVar1 + 0x34) = 0;
            return;
        case 3:
            func_020e3840(param_1);
            return;
        case 1:
            func_020e3764(param_1);
            return;
        case 4:
            func_020bf258(param_1);
            return;
        case 8:
            *(u32 *) (*(u8 **) (param_1 + 0x214) + 0x34) = 1;
            return;
    }
}
