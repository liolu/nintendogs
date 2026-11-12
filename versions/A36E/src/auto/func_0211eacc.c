/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021213a4 from projets/nintendogs-shiba-friends/src/donor/func_021213a4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_021563cc[];
extern u8 *data_021563c0;
extern void func_0206ed18(void);
extern void func_0211e3e4(void);
extern void func_0211e70c(void);
extern void func_0211e3c8(void);
extern void func_0211be00(u32 a);
extern void func_0211be14(u32 a);
extern void func_0211bdec(u32 a);
extern void func_0211c180(void);
void func_0211eacc(void) {
    s32 iVar4;

    func_0206ed18();
    iVar4 = 0;
    do {
        data_021563cc[iVar4] = 0;
        iVar4                = iVar4 + 1;
    } while (iVar4 < 16);
    *(u32 *) (data_021563c0 + 0x10c) = 0;
    *(u32 *) (data_021563c0 + 0x110) = 0;
    *(u32 *) (data_021563c0 + 0x124) = 0;
    *(u32 *) (data_021563c0 + 0x128) = 0;
    func_0211be00((u32) func_0211e3e4);
    func_0211be14((u32) func_0211e70c);
    func_0211bdec((u32) func_0211e3c8);
    *(u16 *) (data_021563c0 + 300) = 0;
    func_0211c180();
}
