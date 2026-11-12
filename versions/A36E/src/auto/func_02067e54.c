/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02056544 from projets/children-of-mana/src/auto/func_02056544.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
extern u16 data_0213b0f8;
extern u16 data_0214d2cc;
extern u16 data_0213b0f8;
extern u16 data_0214d2cc;
void func_02067e54(void) {
    data_0213b0f8 = 1;
    if (data_0214d2cc != 0) {
        (*(u32 *) ((0x04000000) | 0x0)) = ((*(u32 *) ((0x04000000) | 0x0)) & ~0x30000) | (data_0214d2cc << 16);
    } else {
        (*(u32 *) ((0x04000000) | 0x0)) |= 0x10000;
    }
}
