/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02047000 from projets/nintendogs-shiba-friends/src/donor/func_02047000.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 *data_0214f384;
extern s32 func_0204754c(u8 *p, u32 v);
extern void func_0204fc38(u8 *p);
void func_02047000(u8 *param_1) {
    u32 v;

    if (func_0204754c(param_1, 1) != 0) {
        return;
    }
    v              = *data_0214f384 * 0x10dcd + 1;
    *data_0214f384 = v;
    if ((u16) ((((u32) (u16) v) * 50) >> 16) == 0) {
        func_0204fc38(param_1);
    }
}
