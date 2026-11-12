/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021121bc from projets/nintendogs-shiba-friends/src/donor/func_021121bc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef struct {
    s32 w[3];
} T3;
extern u8 *data_021538d8;
extern s32 func_01ffdb08(s32);
extern void func_0204486c(u32);
extern void func_02105a28(u8 *);
extern u32 func_02033db4(s32);
extern void func_0210d25c(u8 *);
extern void func_0209a8cc(u8 *, s32);
extern void func_0210d168(u8 *);
void func_0210f8dc(u8 *p) {
    s32 iVar1;
    u32 uVar2;
    u8 *iVar3;
    T3 tmp;

    iVar1 = func_01ffdb08(*(s16 *) (p + 0x98));
    func_0204486c(0);
    func_02105a28(p);
    iVar3 = data_021538d8;
    if ((*(u16 *) (iVar3 + 0x84) & 1) != 0) {
        tmp                 = *(T3 *) (iVar3 + 0x9c);
        *(s32 *) (p + 0xbc) = (*(s32 *) (p + 0xbc) >> 1) + (tmp.w[0] >> 1);
        *(s32 *) (p + 0xc0) = (*(s32 *) (p + 0xc0) >> 1) + (tmp.w[1] >> 1);
        *(s32 *) (p + 0xc4) = (*(s32 *) (p + 0xc4) >> 1) + (tmp.w[2] >> 1);
    }
    if ((*(u16 *) (data_021538d8 + 0x84) & 1) != 0) {
        goto body;
    }
    func_0210d168(p);
    return;
body:
    uVar2 = func_02033db4(iVar1);
    if (uVar2 == 0) {
        func_0210d25c(p);
        func_0209a8cc(p + 400, 6);
    }
}
