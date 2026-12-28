/* compiler: 1.2/base */
/* func_0209c710 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct Handle {
    void *obj;
} Handle;

typedef struct Mgr {
    s32 count;      /* 0x00 */
    u16 f4;         /* 0x04 */
    u16 f6;         /* 0x06 */
    u8 unk_08[0x10];  /* 0x08 */
    Handle h[3];    /* 0x18 */
    u16 f24;        /* 0x24 */
    u16 f26;        /* 0x26 */
} Mgr;

typedef struct G74 {
    u8 unk_00[0x2c];
    s32 f2c;
} G74;

typedef struct G198 {
    u8 unk_00[0x40];
    s32 f40;
} G198;

typedef struct G148 {
    s16 f0;     /* 0x00 */
    s16 f2;
    s16 f4;
    s16 f6;     /* 0x06 */
    u8 unk_08[8];
    u32 f10;    /* 0x10 */
    u8 unk_14[0x10];
    u32 f24;    /* 0x24 */
    u32 f28;    /* 0x28 */
    u32 f2c;    /* 0x2c */
} G148;

extern void func_02070678(Handle *h, s32 a);
extern void func_0209c0b0(s32 a);
extern void func_020a051c(void);
extern void func_02097ea8(void);
extern void func_0209ccf8(s32 a, s32 b);
extern void func_0209ff60(void);
extern void func_02098c00(Mgr *m);
extern G74 data_02153508;
extern G198 data_0215362c;
extern G148 data_021535dc;

void func_02099b2c(Mgr *m) {
    G148 *g = &data_021535dc;
    s16 i;

    for (i = 0; i < m->count; i++) {
        u16 bit   = (u16) (1 << i);
        Handle *h = &m->h[i];
        if (h != NULL) {
            func_02070678(h, 0);
            m->f6 &= ~bit;
            m->f4 &= ~bit;
            m->f26 &= ~bit;
        }
    }
    func_0209c0b0(0);
    func_020a051c();
    if (data_02153508.f2c != 0) {
        func_02097ea8();
    } else if (data_0215362c.f40 == 0) {
        g->f0 = -1;
    } else {
        func_0209ccf8(65, 90);
    }
    g->f10           = 0;
    g->f24           = 0;
    g->f28           = 0;
    g->f2c           = 0;
    data_021535dc.f6 = -1;
    func_0209ff60();
    func_02098c00(m);
}
