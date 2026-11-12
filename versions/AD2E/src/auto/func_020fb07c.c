/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d7084 from projets/nintendogs-shiba-friends/src/donor/func_020d7084.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_0215a048;
extern u8 data_027c0bb4;
extern u8 data_02131634[];
extern u8 data_02131636[];
extern u8 data_02131638[];
extern u32 func_020fb3b8(s32, s32);
extern void func_020fb758(void);
extern void func_020fb170(void);
extern void func_020c9f64(u8 *);
void func_020fb07c(u8 *p) {
    s32 iVar6;
    s32 iVar4;
    u32 uVar5;

    iVar6 = 0;
    if (data_0215a048 != ((void *) 0) && *(u16 *) (data_0215a048 + 6) == 0x18) {
        iVar6 = 1;
    }
    if (data_027c0bb4 == 0 && *(s32 *) (p + 0x24) == 0) {
        func_020fb758();
    }
    iVar4 = *(s32 *) (p + 0x24);
    if (iVar4 == 0) {
        iVar4 = 0;
    } else if (iVar4 == 1) {
        iVar4 = 1;
    } else if (iVar4 == 2) {
        iVar4 = 2;
    } else {
        iVar4 = 0;
    }
    uVar5               = func_020fb3b8(iVar6, iVar4);
    iVar6               = iVar6 * 0x12;
    iVar4               = iVar4 * 6;
    *(s16 *) (p + 0x28) = (s16) uVar5;
    *(s16 *) (p + 0x2a) = *(s16 *) (data_02131634 + iVar6 + iVar4);
    *(s16 *) (p + 0x2c) = *(s16 *) (data_02131636 + iVar6 + iVar4);
    *(s16 *) (p + 0x2e) = *(s16 *) (data_02131638 + iVar6 + iVar4);
    if (*(s32 *) (p + 0x24) == 0) {
        func_020fb170();
    }
    func_020c9f64(p);
}
