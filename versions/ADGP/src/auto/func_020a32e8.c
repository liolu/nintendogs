/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020f1e54 from projets/nintendogs-shiba-friends/src/donor/func_020f1e54.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02141f44[];
extern u8 data_02141f58[];
extern void func_020888d8(s32 *p);
extern void func_0205f050(char *buf, s32 n, u8 *fmt, u32 v);
extern s32 func_02088588(s32 *a, char *b);
s32 func_020a32e8(s32 param_1) {
    s32 st[17];
    char buf[128];
    s32 iVar1;

    func_020888d8(st);
    func_0205f050(buf, 0x80, data_02141f58, data_02141f44[param_1]);
    iVar1 = func_02088588(st, buf);
    if (iVar1 != 0) {
        return st[9] - st[8];
    }
    return 0;
}
