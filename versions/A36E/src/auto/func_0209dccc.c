/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a0958 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020a0958.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 data_02153748;
extern u32 data_02153508;
extern u8 func_020a09e0(void);
void func_0209dccc(int param_1) {
    u8 *iVar1;
    u8 cVar2;

    cVar2 = func_020a09e0();
    if (cVar2 == 0xff) {
        return;
    }
    iVar1                = (u8 *) &data_02153748;
    *(u16 *) (iVar1 + 4) = 0;
    if (param_1 == 0x18) {
        *(u32 *) (iVar1 + 0x14) = 1;
        return;
    }
    if (param_1 == 0xd && *(u32 *) ((u8 *) &data_02153508 + 0x40) == 0) {
        return;
    }
    *(u32 *) (iVar1 + 0x14) = 0;
}
