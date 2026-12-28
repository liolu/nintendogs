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

extern void func_0207136c(Handle *h, s32 a);
extern void func_0209ee20(s32 a);
extern void func_020a3348(void);
extern void func_0209aa58(void);
extern void func_0209fa68(s32 a, s32 b);
extern void func_020a2d8c(void);
extern void func_0209b880(Mgr *m);
extern G74 data_02158ed8;
extern G198 data_02158ffc;
extern G148 data_02158fac;

void func_0209c7ac(Mgr *m) {
    G148 *g = &data_02158fac;
    s16 i;

    for (i = 0; i < m->count; i++) {
        u16 bit   = (u16) (1 << i);
        Handle *h = &m->h[i];
        if (h != NULL) {
            func_0207136c(h, 0);
            m->f6 &= ~bit;
            m->f4 &= ~bit;
            m->f26 &= ~bit;
        }
    }
    func_0209ee20(0);
    func_020a3348();
    if (data_02158ed8.f2c != 0) {
        func_0209aa58();
    } else if (data_02158ffc.f40 == 0) {
        g->f0 = -1;
    } else {
        func_0209fa68(65, 90);
    }
    g->f10           = 0;
    g->f24           = 0;
    g->f28           = 0;
    g->f2c           = 0;
    data_02158fac.f6 = -1;
    func_020a2d8c();
    func_0209b880(m);
}
