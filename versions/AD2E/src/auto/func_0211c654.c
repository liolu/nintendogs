/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211c654 from projets/nintendogs-shiba-friends/src/donor/func_0211c654.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef int BOOL;
extern u8 *data_02159e64;
extern u8 *data_0215a04c;
extern u8 data_02159e10[];
extern void func_0211cda0(void);
extern void func_0211c898(u8 *obj);
extern void func_020d2c64(int a, int b, int c, int d, int e);
extern void func_020d1bc4(int a, int b, int c);
extern void func_020d08e8(void);
extern void func_020d0c6c(int a, int b, int c, int d);
extern void func_020d08c8(void);
extern void func_020d2c38(void);
extern BOOL func_020bf6a8(void);
extern void func_020c0b00(void);
void func_0211c654(u8 *obj) {
    s32 st = *(u16 *) (obj + 4);

    switch (st) {
        case 0:
            *(u16 *) (obj + 4) = 0x900;
            *(u16 *) (obj + 6) = 0;
            return;
        case 0x900:
            func_0211c898(obj);
            return;
        case 0x901:
            if (*(s32 *) (data_02159e64 + 0xa4) != 0) {
                *(u16 *) (obj + 4) = 0x903;
                func_020d2c64(0, 0x4b0, 0, (int) func_0211cda0, 0);
            }
            return;
        case 0x902:
            if (*(s32 *) (data_02159e64 + 0xa4) != 0) {
                *(u16 *) (obj + 4)    = 0x904;
                *(u16 *) (obj + 6)    = 0;
                *(s32 *) (obj + 0x18) = 9;
            }
            return;
        case 0x903:
            if (*(s16 *) (data_02159e64 + 108) == 2) {
                func_020d1bc4(0, 0, 0);
                func_020d1bc4(1, *(u16 *) (data_0215a04c + 14), 0);
                func_020d1bc4(6, 0, 0);
                func_020d08e8();
                func_020d0c6c(0, 0, 0, 1);
                func_020d0c6c(1, *(u16 *) (data_0215a04c + 14), 0, 1);
                func_020d0c6c(6, 0, 0, 1);
                func_020d08c8();
                *(u16 *) (obj + 4)    = 0x904;
                *(u16 *) (obj + 6)    = 0;
                *(s32 *) (obj + 0x18) = 12;
                func_020d2c38();
            }
            return;
        case 0x904:
            *(s16 *) (obj + 6) = *(s16 *) (obj + 6) + 1;
            if (!func_020bf6a8() && *(s16 *) (obj + 6) < 180) {
                return;
            }
            *(u16 *) (obj + 4)   = 1;
            *(s32 *) (obj + 0xc) = 1;
            if (*(s16 *) (data_02159e10 + 2) == 0) {
                return;
            }
            func_020c0b00();
            return;
    }
    return;
}
