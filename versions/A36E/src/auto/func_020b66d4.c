/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b66d4 from projets/nintendogs-shiba-friends/src/donor/func_020b66d4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef int BOOL;
extern BOOL func_020aa9f4(u32 p);
extern void func_020aaa40(u32 p, s32 v);
extern void func_020aa974(u32 p, s32 v);
extern u32 func_020eaaf8(void);
extern BOOL func_020aa908(u32 p);
extern u32 func_020aab68(u32 p);
extern s32 data_021534f4;
u32 func_020b66d4(u32 param_1) {
    BOOL bVar1;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            return func_020aa9f4(param_1);
        case 1:
            if (*(s32 *) ((u8 *) data_021534f4 + 0xa4) == 0) {
                return param_1;
            }
            func_020aaa40(param_1, 0x16);
            func_020aa974(param_1, 0);
            return func_020eaaf8();
        case 2:
            break;
        case 3:
            break;
        case 4:
            bVar1 = func_020aa908(param_1);
            if (!bVar1) {
                return bVar1;
            }
            return func_020aab68(param_1);
    }
}
