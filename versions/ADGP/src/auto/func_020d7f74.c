/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021213a4 from projets/nintendogs-shiba-friends/src/donor/func_021213a4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_0215abac[];
extern u8 *data_0215aba0;
extern void func_0206faac(void);
extern void func_020d788c(void);
extern void func_020d7bb4(void);
extern void func_020d7870(void);
extern void func_020d5174(u32 a);
extern void func_020d5188(u32 a);
extern void func_020d5160(u32 a);
extern void func_020d54f4(void);
void func_020d7f74(void) {
    s32 iVar4;

    func_0206faac();
    iVar4 = 0;
    do {
        data_0215abac[iVar4] = 0;
        iVar4                = iVar4 + 1;
    } while (iVar4 < 16);
    *(u32 *) (data_0215aba0 + 0x10c) = 0;
    *(u32 *) (data_0215aba0 + 0x110) = 0;
    *(u32 *) (data_0215aba0 + 0x124) = 0;
    *(u32 *) (data_0215aba0 + 0x128) = 0;
    func_020d5174((u32) func_020d788c);
    func_020d5188((u32) func_020d7bb4);
    func_020d5160((u32) func_020d7870);
    *(u16 *) (data_0215aba0 + 300) = 0;
    func_020d54f4();
}
