/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020afa7c from projets/nintendogs-shiba-friends/src/donor/func_020afa7c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u8 *data_021538e4;
extern u8 *data_0214b5d0;
extern void *func_020038a8(s32 *p, u32 n);
extern void func_020afb0c(u8 *p, u8 *q, u32 r);
extern void func_020066f0(u32 a, void *b);
extern void func_020aff18(void);
void func_020afa7c(s32 *param_1) {
    data_021538e4                   = (u8 *) func_020038a8(param_1, 0x14);
    *(u32 *) data_021538e4          = 0xc000;
    *(u16 *) (data_021538e4 + 0x10) = 0xffff;
    *(u16 *) (data_021538e4 + 4)    = 0;
    *(u16 *) (data_021538e4 + 6)    = 0;
    *(u32 *) (data_021538e4 + 8)    = 0;
    *(u32 *) (data_021538e4 + 0xc)  = 0;
    func_020afb0c(data_021538e4, data_0214b5d0 + 44, 1);
    func_020066f0(13, (void *) func_020aff18);
}
