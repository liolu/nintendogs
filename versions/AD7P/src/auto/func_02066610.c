/* compiler: 1.2/sp2p3 */
/* func_0200f394 from gakuen-alice-waku-waku-happy-friends/src/auto/func_0200f394.c (close code in another game of this
 * workspace), adapted by gamesim.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct G {
    u8 p[0x1C];
    u32 f18;
    u32 f1c;
    u32 f20;
} G;
extern G data_02150cc0;
extern void func_0206d17c(void *, u32, u32);
typedef struct B {
    u8 p[8];
    u32 f8;
    u8 pc[0x14];
    u8 d[1];
} B;
s32 func_02066610(B *b) {
    G *g  = &data_02150cc0;
    u32 t = g->f18 & ~0x1FF;
    if (t == b->f8) {
        u32 off = g->f18 - t;
        u32 n   = 0x200 - off;
        if (n > g->f20) {
            n = g->f20;
        }
        func_0206d17c(b->d + off, g->f1c, n);
        {
            u32 *p = &g->f18;
            *p     = *p + n;
        }
        {
            u32 *p = &g->f1c;
            *p     = *p + n;
        }
        {
            u32 *p = &g->f20;
            *p     = *p - n;
        }
    }
    if (g->f20 != 0) {
        return 1;
    }
    return 0;
}
