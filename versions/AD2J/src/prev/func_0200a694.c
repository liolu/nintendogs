/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ec124 from projets/nintendogs-chihuahua-friends/src/donor/func_020ec124.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef struct {
    u8 pad[12];
    s16 h12;
} Ent;
extern u32 data_0214a3a0;
extern s32 func_02067cc4(void);
extern s32 func_0200e8a4(void *p, s32 a, s32 b, s32 c);
extern void func_020a1bc0(void *p, s32 a, s32 b);
s32 func_0200a694(Ent *param_1, s32 param_2, s32 param_3) {
    s32 ret;
    u8 *g;

    ret = 0;
    if (func_02067cc4() != -11) {
        g   = (u8 *) &data_0214a3a0;
        ret = func_0200e8a4(g, param_1->h12, 8, param_3);
        func_020a1bc0(g, 0, param_2);
    }
    return ret;
}
