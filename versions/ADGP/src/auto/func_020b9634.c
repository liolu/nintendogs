/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b9634 from projets/nintendogs-shiba-friends/src/donor/func_020b9634.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef int BOOL;
extern BOOL func_020ad8e4(u32 p);
extern void func_020ad930(u32 p, s32 v);
extern void func_020ad864(u32 p, s32 v);
extern u32 func_0210e2cc(void);
extern BOOL func_020ad7f8(u32 p);
extern u32 func_020ada58(u32 p);
extern s32 data_02158ec4;
u32 func_020b9634(u32 param_1) {
    BOOL bVar1;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            return func_020ad8e4(param_1);
        case 1:
            if (*(s32 *) ((u8 *) data_02158ec4 + 0xa4) == 0) {
                return param_1;
            }
            func_020ad930(param_1, 0x16);
            func_020ad864(param_1, 0);
            return func_0210e2cc();
        case 2:
            break;
        case 3:
            break;
        case 4:
            bVar1 = func_020ad7f8(param_1);
            if (!bVar1) {
                return bVar1;
            }
            return func_020ada58(param_1);
    }
}
