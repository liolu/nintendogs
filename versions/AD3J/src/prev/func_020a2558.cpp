/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
/* func_020503a4 from https://github.com/tangosdev/sm64ds-decomp src/engine/sound/SoundEngine.cpp (license: MIT), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
struct G_20503a4;
struct Obj2 {
    int f0;
    int f4;
    int f8;
    int fc;
};
enum Fmt {
    FMT_A = 0,
    FMT_B = 1
};
struct D {
    int f0;
    int f4;
    char p8[0x1c - 8];
    int f1c;
    int f20;
    int f24;
    int f28;
};
struct T {
    int f0, f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c, f20, f24, f28;
    int f2c;
    void (*f30)(int, int, int, int, int);
    int f34;
};
struct G_20503a4 {
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34;
    char f38[0x10];
    int f48, f4c;
};
extern "C" {
extern void func_020b04cc(unsigned int a, unsigned int b);
extern struct D data_02151a04;
extern void func_02093234(void *a, int b, int c, int d);
extern void func_020932ec(unsigned int p0, unsigned int p1, int p2, unsigned int p3, unsigned int p4, unsigned int p5,
                          unsigned int p6, unsigned int p7, unsigned int p8, unsigned int p9);
extern void func_02093404(int a, int b, int c, int d, int e);
extern void func_02093448(unsigned int a, unsigned int b, int c, int d, unsigned int e, unsigned int f, unsigned int g);
extern void func_02093504(void *a, int b, int c, int d);
extern int func_020a134c(unsigned int bit);
extern int func_020a136c(void);
extern void func_020a13b0(int mask);
extern int func_020a13cc(unsigned int mask);
extern int func_020a1428(unsigned int a);
extern void func_020a224c(struct T *thiz);
extern int func_020a2558(int a, int b, int c, int d, int p5, int p6, int p7, int p8, int p9, int p10, int p11, int p12,
                         int p13, int p14, int p15);
extern void func_020a48b0(struct Obj2 *o, int a, int b);
extern void func_020a48e0(int *r0);
}
extern "C" void func_020a48e0(int *r0);
extern "C" void func_020a48b0(struct Obj2 *o, int a, int b);
extern "C" int func_020a2558(int a, int b, int c, int d, int p5, int p6, int p7, int p8, int p9, int p10, int p11, int p12,
                             int p13, int p14, int p15) {
    int mode = 0;
    int align;
    int total;
    int blocks;
    int q;
    int fmt1;
    int fmt2;
    int m;
    int dd;
    int pp8;
    int pp10;
    u32 qlen;
    int stereo;
    int handle;
    int chunk;
    G_20503a4 *g;

    dd   = (int) ((d) & ~0ULL);
    pp8  = (int) ((p8) & ~0ULL);
    pp10 = (int) ((p10) & ~0ULL);

    handle = -1;
    g      = ((G_20503a4 *) &data_02151a04);
    ((void (*)(int a, int b)) func_020b04cc)(b, dd);
    ((void (*)(int a, int b)) func_020b04cc)(c, dd);
    stereo = (p5 == 1) ? 1 : 0;
    align  = 0xffb0ff / p9;
    if (p14 != 0) {
        q = dd;
        if (stereo == 0) {
            q = dd >> 1;
        }
        align  = (align + 0x10) & ~0x1f;
        blocks = align >> 5;
        q      = q / p13;
        total  = blocks * q;
        chunk  = 0x20;
        if (stereo == 0) {
            chunk = chunk >> 1;
        }
        chunk = chunk * blocks;
    }
    {
        fmt1 = (int) (stereo != 0 ? FMT_A : FMT_B);
        fmt2 = (int) (stereo != 0 ? FMT_B : FMT_A);
        if (a != 2) {
            mode = 0xa;
        }
        if (p14 != 0) {
            handle = func_020a136c();
            if (handle < 0) {
                return 0;
            }
        }
        if (((int (*)(int a)) func_020a13cc)(3) == 0) {
            if (handle >= 0) {
                ((void (*)(int a)) func_020a134c)(handle);
            }
            return 0;
        }
        if (((int (*)(int a)) func_020a1428)(0xa) == 0) {
            if (handle >= 0) {
                ((void (*)(int a)) func_020a134c)(handle);
            }
            ((void (*)(int a)) func_020a13b0)(3);
            return 0;
        }
        qlen = (u32) dd >> 2;
        ((void (*)(int a, int b, int c, int d, int e, u32 f, int g, int h, int i, int j)) func_020932ec)(
            1, fmt1, b, pp8 != 0 ? 1 : 2, 0, qlen, pp10, 0, align, p11);
        ((void (*)(int a, int b, int c, u32 d, int e, int f, int g)) func_02093448)(0, fmt2, b, qlen, pp8, p6, p7);
        ((void (*)(int a, int b, int c, int d, int e, u32 f, int g, int h, int i, int j)) func_020932ec)(
            3, fmt1, c, pp8 != 0 ? 1 : 2, 0, qlen, pp10, 0, align, p12);
        ((void (*)(int a, int b, int c, u32 d, int e, int f, int g)) func_02093448)(1, fmt2, c, qlen, pp8, p6, p7);
        if (handle >= 0) {
            ((void (*)(int a, int b, int c, int d, void *e)) func_02093404)(handle, total + chunk, total, (int) func_020a224c,
                                                                            g);
        }
        if (a == 1) {
            ((void (*)(int a, int b, int c, int d)) func_02093234)(3, 3, 1, 1);
        }
        if (handle >= 0) {
            m = 1 << handle;
        } else {
            m = 0;
        }
        ((void (*)(int a, int b, int c, int d)) func_02093504)(mode, 3, m, 0);
        g->f0  = 1;
        g->f4  = a;
        g->f1c = 0xa;
        g->f20 = mode;
        g->f24 = 3;
        g->f28 = handle;
        g->f8  = p5;
        g->fc  = b;
        g->f10 = c;
        g->f14 = dd;
        g->f18 = 0;
        g->f2c = p13;
        g->f30 = p14;
        g->f34 = p15;
        g->f4c = pp10;
        ((void (*)(void *a)) func_020a48e0)(g->f38);
        ((void (*)(void *a, int b, int c)) func_020a48b0)(g->f38, pp10 << 8, 1);
        g->f48 = 0;
        return 1;
    }
}
extern "C" void func_020a224c(struct T *thiz);
extern "C" int func_020a1428(unsigned int a);
extern "C" int func_020a13cc(unsigned int mask);
extern "C" void func_020a13b0(int mask);
extern "C" int func_020a136c(void);
extern "C" int func_020a134c(unsigned int bit);
