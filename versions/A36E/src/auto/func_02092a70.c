/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020cac64 from projets/nintendogs-shiba-friends/src/donor/func_020cac64.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern u8 *data_021534c8;
extern void func_0206c230(u32 a, u32 b, u32 c);
void func_02092a70(u32 p1, s16 idx) {
    u8 *base = data_021534c8;
    u32 *e   = (u32 *) (base + idx * 24 + 0x1000);
    u32 v    = e[0x44c / 4];
    func_0206c230(v + 4, p1, 0x85c);
}
