/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0212162c from projets/nintendogs-shiba-friends/src/donor/func_0212162c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_0215a04c;
extern s32 func_01ffdb08(s32 x);
extern s32 func_0202816c(s32 x);
extern s32 func_020cf098(s32 x);
u32 *func_0212162c(s32 param_1) {
    u32 *ret = 0;
    s32 iVar1;
    u8 *p;
    if (param_1 == 0x30000) {
        p     = *(u8 **) &data_0215a04c;
        iVar1 = func_01ffdb08((s32) * (s16 *) (p + 0x1c));
        iVar1 = func_0202816c(iVar1);
        ret   = (u32 *) func_020cf098(iVar1) + 3;
    }
    return ret;
}
