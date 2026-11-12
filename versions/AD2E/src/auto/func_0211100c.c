/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211100c from projets/nintendogs-shiba-friends/src/donor/func_0211100c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
extern u16 *data_0215a04c;
extern void func_02111b88(u16 *p, s32 v);
void func_0211100c(void) {
    u16 *puVar3;
    u8 *iVar2;
    u8 *q;

    puVar3 = data_0215a04c;
    func_02111b88(puVar3, 0x12);
    puVar3[2]               = 8;
    iVar2                   = *(u8 **) &data_0215a04c;
    *(u16 *) (iVar2 + 0x20) = *(u16 *) (iVar2 + 0x20) | 1;
    *(u16 *) (iVar2 + 0x20) = *(u16 *) (iVar2 + 0x20) | 2;
    iVar2                   = *(u8 **) &data_0215a04c;
    q                       = iVar2 + 0x20;
    *(u16 *) (q + 20)       = *(u16 *) (q + 20) | 1;
    *(u16 *) (q + 20)       = *(u16 *) (q + 20) | 2;
    iVar2                   = *(u8 **) &data_0215a04c;
    q                       = iVar2 + 0x20;
    *(u16 *) (q + 40)       = *(u16 *) (q + 40) | 1;
    *(u16 *) (q + 40)       = *(u16 *) (q + 40) | 2;
    puVar3[0xe]             = 0;
}
