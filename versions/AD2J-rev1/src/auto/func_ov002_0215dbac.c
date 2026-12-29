/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02161dd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x50];
    u16 unk_52;
} Obj;

typedef struct {
    u32 w[3];
} T3;

typedef struct {
    u8 unk_00[0x34];
    u32 f38;
} GB;

extern GB data_021386c4;
extern void func_02026bcc(int p);
extern void func_020254f0(int p);
extern void func_0202d5f0(int p, u32 a);
extern u32 func_020280f8(int p);
extern void func_0200938c(int p, int a, int b, void *c, int d);
extern void func_0202354c(int p);
extern void func_020f07bc(int a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_0215dbac(int param_1) {
    u32 st[4];
    u32 v;
    u8 *q;

    u32 kv;
    kv                  = 0x1eb;
    q                   = (u8 *) param_1 + 256;
    ((Obj *) q)->unk_52 = (u16) kv;
    SwapByte(4, (u8 *) param_1 + 0xb0);
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, data_021386c4.f38);
    *(T3 *) &st[0]                   = *(T3 *) (param_1 + 0x2f4);
    v                                = func_020280f8(param_1);
    st[1]                            = st[1] + ((u32) ((s32) (((s64) (s32) v * (s64) (s32) 0x1ccd + 0x800) >> 12)));
    *(T3 *) ((u8 *) param_1 + 0x3a8) = *(T3 *) &st[0];
    func_0200938c(param_1, 79, 0, &st[0], 1);
    func_0200938c(param_1, 73, 0, &st[0], 1);
    func_0200938c(param_1, 74, 0, &st[0], 1);
    func_0200938c(param_1, 75, 0, &st[0], 1);
    func_0200938c(param_1, 76, 0, &st[0], 1);
    func_0200938c(param_1, 77, 0, &st[0], 1);
    func_0200938c(param_1, 78, 0, &st[0], 1);
    func_0202354c(param_1);
    func_020f07bc(69);
}
