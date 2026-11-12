/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021213a4 from projets/nintendogs-shiba-friends/src/donor/func_021213a4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02156ecc[];
extern u8 *data_02156ec0;
extern void func_0206f6c4(void);
extern void func_020c1388(void);
extern void func_020c16b0(void);
extern void func_020c136c(void);
extern void func_020bed10(u32 a);
extern void func_020bed24(u32 a);
extern void func_020becfc(u32 a);
extern void func_020bf090(void);
void func_020c1a70(void) {
    s32 iVar4;

    func_0206f6c4();
    iVar4 = 0;
    do {
        data_02156ecc[iVar4] = 0;
        iVar4                = iVar4 + 1;
    } while (iVar4 < 16);
    *(u32 *) (data_02156ec0 + 0x10c) = 0;
    *(u32 *) (data_02156ec0 + 0x110) = 0;
    *(u32 *) (data_02156ec0 + 0x124) = 0;
    *(u32 *) (data_02156ec0 + 0x128) = 0;
    func_020bed10((u32) func_020c1388);
    func_020bed24((u32) func_020c16b0);
    func_020becfc((u32) func_020c136c);
    *(u16 *) (data_02156ec0 + 300) = 0;
    func_020bf090();
}
