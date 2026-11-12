/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b0340 from projets/nintendogs-shiba-friends/src/donor/func_020b0340.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef int BOOL;
extern u8 *data_021534f4;
extern u8 *data_021538c0;
extern u8 data_021534a8[];
extern void func_020b0a90(void);
extern void func_020b0584(u8 *obj);
extern void func_02094fe0(int a, int b, int c, int d, int e);
extern void func_020940ac(int a, int b, int c);
extern void func_02092e98(void);
extern void func_020931f8(int a, int b, int c, int d);
extern void func_02092e78(void);
extern void func_02094fb4(void);
extern BOOL func_0211c794(void);
extern void func_0211db5c(void);
void func_020b0340(u8 *obj) {
    s32 st = *(u16 *) (obj + 4);

    switch (st) {
        case 0:
            *(u16 *) (obj + 4) = 0x900;
            *(u16 *) (obj + 6) = 0;
            return;
        case 0x900:
            func_020b0584(obj);
            return;
        case 0x901:
            if (*(s32 *) (data_021534f4 + 0xa4) != 0) {
                *(u16 *) (obj + 4) = 0x903;
                func_02094fe0(0, 0x4b0, 0, (int) func_020b0a90, 0);
            }
            return;
        case 0x902:
            if (*(s32 *) (data_021534f4 + 0xa4) != 0) {
                *(u16 *) (obj + 4)    = 0x904;
                *(u16 *) (obj + 6)    = 0;
                *(s32 *) (obj + 0x18) = 9;
            }
            return;
        case 0x903:
            if (*(s16 *) (data_021534f4 + 108) == 2) {
                func_020940ac(0, 0, 0);
                func_020940ac(1, *(u16 *) (data_021538c0 + 14), 0);
                func_020940ac(6, 0, 0);
                func_02092e98();
                func_020931f8(0, 0, 0, 1);
                func_020931f8(1, *(u16 *) (data_021538c0 + 14), 0, 1);
                func_020931f8(6, 0, 0, 1);
                func_02092e78();
                *(u16 *) (obj + 4)    = 0x904;
                *(u16 *) (obj + 6)    = 0;
                *(s32 *) (obj + 0x18) = 12;
                func_02094fb4();
            }
            return;
        case 0x904:
            *(s16 *) (obj + 6) = *(s16 *) (obj + 6) + 1;
            if (!func_0211c794() && *(s16 *) (obj + 6) < 180) {
                return;
            }
            *(u16 *) (obj + 4)   = 1;
            *(s32 *) (obj + 0xc) = 1;
            if (*(s16 *) (data_021534a8 + 2) == 0) {
                return;
            }
            func_0211db5c();
            return;
    }
    return;
}
