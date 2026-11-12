/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b2954 from projets/nintendogs-shiba-friends/src/donor/func_020b2954.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u8 *data_021592b4;
extern u8 *data_0214f050;
extern void *func_020038b8(s32 *p, u32 n);
extern void func_020b29e4(u8 *p, u8 *q, u32 r);
extern void func_02006700(u32 a, void *b);
extern void func_020b2df0(void);
void func_020b2954(s32 *param_1) {
    data_021592b4                   = (u8 *) func_020038b8(param_1, 0x14);
    *(u32 *) data_021592b4          = 0xc000;
    *(u16 *) (data_021592b4 + 0x10) = 0xffff;
    *(u16 *) (data_021592b4 + 4)    = 0;
    *(u16 *) (data_021592b4 + 6)    = 0;
    *(u32 *) (data_021592b4 + 8)    = 0;
    *(u32 *) (data_021592b4 + 0xc)  = 0;
    func_020b29e4(data_021592b4, data_0214f050 + 44, 1);
    func_02006700(13, (void *) func_020b2df0);
}
