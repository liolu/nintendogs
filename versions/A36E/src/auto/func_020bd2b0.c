/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020df960 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020df960.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 data_02153d04;
extern u32 func_020bd30c(void);
extern s16 *func_020bd360(void);
extern void func_020bd03c(s16 *p, s32 v, u8 *d);
u8 *func_020bd2b0(void) {
    *(u32 *) &data_02153d04              = 0;
    *(u32 *) ((u8 *) &data_02153d04 + 4) = 0;
    *(u16 *) ((u8 *) &data_02153d04 + 8) = 0;
    if (func_020bd30c() == 0) {
        return &data_02153d04;
    }
    {
        s16 *psVar3 = func_020bd360();
        func_020bd03c(psVar3 + 3, *psVar3, &data_02153d04);
    }
    return &data_02153d04;
}
