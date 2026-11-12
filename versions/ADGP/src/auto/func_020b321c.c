/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b321c from projets/nintendogs-shiba-friends/src/donor/func_020b321c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef int BOOL;
extern u8 *data_02158ec4;
extern u8 *data_02159290;
extern u8 data_02158e70[];
extern void func_020b3968(void);
extern void func_020b3460(u8 *obj);
extern void func_02097b4c(int a, int b, int c, int d, int e);
extern void func_02096aa0(int a, int b, int c);
extern void func_020957c4(void);
extern void func_02095b48(int a, int b, int c, int d);
extern void func_020957a4(void);
extern void func_02097b20(void);
extern BOOL func_020d5b0c(void);
extern void func_020d7004(void);
void func_020b321c(u8 *obj) {
    s32 st = *(u16 *) (obj + 4);

    switch (st) {
        case 0:
            *(u16 *) (obj + 4) = 0x900;
            *(u16 *) (obj + 6) = 0;
            return;
        case 0x900:
            func_020b3460(obj);
            return;
        case 0x901:
            if (*(s32 *) (data_02158ec4 + 0xa4) != 0) {
                *(u16 *) (obj + 4) = 0x903;
                func_02097b4c(0, 0x4b0, 0, (int) func_020b3968, 0);
            }
            return;
        case 0x902:
            if (*(s32 *) (data_02158ec4 + 0xa4) != 0) {
                *(u16 *) (obj + 4)    = 0x904;
                *(u16 *) (obj + 6)    = 0;
                *(s32 *) (obj + 0x18) = 9;
            }
            return;
        case 0x903:
            if (*(s16 *) (data_02158ec4 + 108) == 2) {
                func_02096aa0(0, 0, 0);
                func_02096aa0(1, *(u16 *) (data_02159290 + 14), 0);
                func_02096aa0(6, 0, 0);
                func_020957c4();
                func_02095b48(0, 0, 0, 1);
                func_02095b48(1, *(u16 *) (data_02159290 + 14), 0, 1);
                func_02095b48(6, 0, 0, 1);
                func_020957a4();
                *(u16 *) (obj + 4)    = 0x904;
                *(u16 *) (obj + 6)    = 0;
                *(s32 *) (obj + 0x18) = 12;
                func_02097b20();
            }
            return;
        case 0x904:
            *(s16 *) (obj + 6) = *(s16 *) (obj + 6) + 1;
            if (!func_020d5b0c() && *(s16 *) (obj + 6) < 180) {
                return;
            }
            *(u16 *) (obj + 4)   = 1;
            *(s32 *) (obj + 0xc) = 1;
            if (*(s16 *) (data_02158e70 + 2) == 0) {
                return;
            }
            func_020d7004();
            return;
    }
    return;
}
