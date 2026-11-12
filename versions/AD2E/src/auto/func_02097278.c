/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020df960 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020df960.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 data_021549e4;
extern u32 func_020972d4(void);
extern s16 *func_02097328(void);
extern void func_02097004(s16 *p, s32 v, u8 *d);
u8 *func_02097278(void) {
    *(u32 *) &data_021549e4              = 0;
    *(u32 *) ((u8 *) &data_021549e4 + 4) = 0;
    *(u16 *) ((u8 *) &data_021549e4 + 8) = 0;
    if (func_020972d4() == 0) {
        return &data_021549e4;
    }
    {
        s16 *psVar3 = func_02097328();
        func_02097004(psVar3 + 3, *psVar3, &data_021549e4);
    }
    return &data_021549e4;
}
