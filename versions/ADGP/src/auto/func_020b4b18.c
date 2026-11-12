/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b4a50 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020b4a50.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_02158ec4;
extern u32 func_020ad8e4(u8 *p);
extern void func_020ad930(u8 *p, s32 v);
extern u32 func_020ad864(u8 *p, s32 v);
extern u32 func_020ad7f8(u8 *p);
extern u32 func_020ada58(u8 *p);
u32 func_020b4b18(u8 *param_1) {
    s32 sVar1;
    u32 r;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            return func_020ad8e4(param_1);
        case 1:
            if (*(u32 *) (data_02158ec4 + 0xa4) == 0) {
                goto done;
            }
            sVar1 = *(s16 *) (data_02158ec4 + 0x9a);
            if (sVar1 == 0) {
                goto c0;
            }
            if (sVar1 != 1) {
                goto done;
            }
            goto c1;
        c0:
            func_020ad930(param_1, 42);
            return func_020ad864(param_1, 0);
        c1:
            func_020ad930(param_1, 40);
            return func_020ad864(param_1, 1);
        case 2:
            break;
        case 3:
            break;
        case 4:
            r = func_020ad7f8(param_1);
            if (r == 0) {
                return r;
            }
            return func_020ada58(param_1);
    }
done:;
}
