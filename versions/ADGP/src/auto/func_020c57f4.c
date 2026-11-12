/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210f55c from projets/nintendogs-shiba-friends/src/donor/func_0210f55c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern void func_020bdd88(u8 *o, s32 v);
extern void *func_020038b8(u32 *a, s32 v);
extern u32 func_020788cc(u32 a, u32 b);
extern void func_0208f624(u8 *o, s32 v, void *p);
extern u8 data_02132780[];
extern u8 data_02132770[];
extern u8 data_021327a0[];
extern u8 data_02132750[];
extern u8 data_02132740[];
extern u8 data_02132790[];
extern u8 data_021327b0[];
extern u8 data_02132730[];
extern u8 data_02132760[];
extern u8 data_021327c0[];
extern void func_020c5690(void);
extern void func_020c4924(void);
extern void func_020c57f0(void);
extern void func_020c48c8(void);
extern void func_020c47b4(void);
extern void func_020c5b5c(void);
extern void func_020c5b4c(void);
extern void func_020c5b3c(void);
extern void func_020c5b2c(void);
extern void func_020c5b1c(void);
extern void func_020c5b0c(void);
extern void func_020c5afc(void);
extern void func_020c5aec(void);
extern void func_020c5adc(void);
extern void func_020c5acc(void);
void func_020c57f4(u8 *param_1, u32 *param_2) {
    s32 i;
    u32 *p;
    u32 v;

    func_020bdd88(param_1, 0x4e);
    *(u32 *) (param_1 + 0x1f4)   = (u32) func_020c5690;
    *(u32 *) (param_1 + 0x1f8)   = (u32) func_020c4924;
    *(u32 *) (param_1 + 0x1f0)   = (u32) func_020c57f0;
    *(u32 *) (param_1 + 0x1fc)   = (u32) func_020c48c8;
    *(u32 *) (param_1 + 0x200)   = (u32) func_020c47b4;
    *(u32 *) (param_1 + 0x124)   = 0x19a;
    *(u16 *) (param_1 + 0xa6)    = 2;
    *(void **) (param_1 + 0x214) = func_020038b8(param_2, 0x124);

    p = *(u32 **) (param_1 + 0x214);
    i = 0;
    do {
        p[0]    = 0;
        p[1]    = 0;
        p[2]    = i * -0x1000;
        p[0x21] = 0;
        p[0x22] = 0;
        p[0x23] = 0;
        p += 3;
        i = (s16) (i + 1);
    } while (i < 11);

    if (param_1 != 0) {
        *(u32 *) (param_1 + 0x24) = 0x1000;
        *(u32 *) (param_1 + 0x28) = 0x1000;
        *(u32 *) (param_1 + 0x2c) = 0x1000;
    }

    v = func_020788cc(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132780);
    func_0208f624(param_1, (s16) v, (void *) func_020c5b5c);
    v = func_020788cc(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132770);
    func_0208f624(param_1, (s16) v, (void *) func_020c5b4c);
    v = func_020788cc(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_021327a0);
    func_0208f624(param_1, (s16) v, (void *) func_020c5b3c);
    v = func_020788cc(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132750);
    func_0208f624(param_1, (s16) v, (void *) func_020c5b2c);
    v = func_020788cc(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132740);
    func_0208f624(param_1, (s16) v, (void *) func_020c5b1c);
    v = func_020788cc(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132790);
    func_0208f624(param_1, (s16) v, (void *) func_020c5b0c);
    v = func_020788cc(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_021327b0);
    func_0208f624(param_1, (s16) v, (void *) func_020c5afc);
    v = func_020788cc(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132730);
    func_0208f624(param_1, (s16) v, (void *) func_020c5aec);
    v = func_020788cc(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132760);
    func_0208f624(param_1, (s16) v, (void *) func_020c5adc);
    v = func_020788cc(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_021327c0);
    func_0208f624(param_1, (s16) v, (void *) func_020c5acc);
}
