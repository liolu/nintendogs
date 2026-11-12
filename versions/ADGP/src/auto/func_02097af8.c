/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02097b40 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_02097b40.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 data_02158ec4;
void func_02097af8(void) {
    *(u16 *) (*(u32 *) &data_02158ec4 + 0x6c) = 0;
    *(u16 *) (*(u32 *) &data_02158ec4 + 0x7a) = 0xffff;
}
