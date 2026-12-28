/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211e7ac from projets/nintendogs-chihuahua-friends/src/donor/func_0211e7ac.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_0214b6f8;
extern u8 *func_02085c20(void);
extern void func_02082be4(void);
extern s32 func_02095e68(void *fn, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
void func_02084258(u32 param_1, u32 param_2) {
    u8 *o;
    s32 ret;
    o = func_02085c20();
    if (param_2 > *(u16 *) (o + 0x34)) {
        return;
    }
    if (*(u32 *) (*(u8 **) &data_0214b6f8 + 0x3c) != 0) {
        *(u32 *) (*(u8 **) &data_0214b6f8 + 0x3c) = 0;
        ret                                       = func_02095e68((void *) func_02082be4, 0, param_1, param_2, 0xffff, 5, 2);
        if (ret != 2) {
            *(u32 *) (*(u8 **) &data_0214b6f8 + 0x3c) = 1;
        }
        return;
    }
    return;
}
