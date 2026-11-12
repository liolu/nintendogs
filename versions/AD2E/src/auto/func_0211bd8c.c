/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211bd8c from projets/nintendogs-shiba-friends/src/donor/func_0211bd8c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u8 *data_0215a070;
extern u8 *data_0214d750;
extern void *func_020038a8(s32 *p, u32 n);
extern void func_0211be1c(u8 *p, u8 *q, u32 r);
extern void func_020066f0(u32 a, void *b);
extern void func_0211c228(void);
void func_0211bd8c(s32 *param_1) {
    data_0215a070                   = (u8 *) func_020038a8(param_1, 0x14);
    *(u32 *) data_0215a070          = 0xc000;
    *(u16 *) (data_0215a070 + 0x10) = 0xffff;
    *(u16 *) (data_0215a070 + 4)    = 0;
    *(u16 *) (data_0215a070 + 6)    = 0;
    *(u32 *) (data_0215a070 + 8)    = 0;
    *(u32 *) (data_0215a070 + 0xc)  = 0;
    func_0211be1c(data_0215a070, data_0214d750 + 44, 1);
    func_020066f0(13, (void *) func_0211c228);
}
