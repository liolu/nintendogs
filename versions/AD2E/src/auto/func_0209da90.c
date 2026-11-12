/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211ece4 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0211ece4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_02159e70;
extern u8 *data_02159e64;
extern s32 func_020eaddc(void);
extern void func_020d6a1c(void);
extern void func_020eadc0(void);
extern u8 func_020039e4(void);
void func_0209da90(void) {
    u8 bVar1;
    s32 iVar2;

    switch (*(s32 *) (*(u8 **) &data_02159e70 + 0xbc)) {
        case 0x18:
            iVar2 = func_020eaddc();
            if (iVar2 == 0) {
                return;
            }
            func_020d6a1c();
            func_020eadc0();
            return;
        case 0x1a:
            iVar2 = func_020eaddc();
            if (iVar2 == 0) {
                return;
            }
            bVar1 = 1;
            if (*(s16 *) (*(u8 **) &data_02159e64 + 0x6c) != 1 && *(s16 *) (*(u8 **) &data_02159e64 + 0x6c) != 8) {
                bVar1 = 0;
            }
            if (bVar1) {
                return;
            }
            func_020d6a1c();
            func_020eadc0();
            return;
        case 0x19:
        case 0x1b:
            break;
        default:
            goto LAB_def;
    }
    iVar2 = func_020eaddc();
    if (iVar2 == 0) {
        return;
    }
    bVar1 = func_020039e4();
    if (bVar1 == 0) {
        return;
    }
    func_020d6a1c();
    func_020eadc0();
    return;
LAB_def:
    func_020d6a1c();
    func_020eadc0();
}
