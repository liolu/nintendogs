/* compiler: 1.2/base */
/* func_0209c710_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_0206c3a0(Handle *h, s32 a);
extern void func_0209ff28(s32 a);
extern void func_020a43b0(void);
extern void func_0209bbf4(void);
extern void func_020a0b70(s32 a, s32 b);
extern void func_020a3df4(void);
extern void func_0209c988(Mgr *m);
extern G74 data_0215c680;
extern G198 data_0215c7a8;
extern G148 data_0215c758;

void func_0209d8b4(Mgr *m) {
    G148 *g = &data_0215c758;
    s16 i;

    for (i = 0; i < m->count; i++) {
        u16 bit   = (u16) (1 << i);
        Handle *h = &m->h[i];
        if (h != NULL) {
            func_0206c3a0(h, 0);
            m->f6 &= ~bit;
            m->f4 &= ~bit;
            m->f26 &= ~bit;
        }
    }
    func_0209ff28(0);
    func_020a43b0();
    if (data_0215c680.f2c != 0) {
        func_0209bbf4();
    } else if (data_0215c7a8.f40 == 0) {
        g->f0 = -1;
    } else {
        func_020a0b70(65, 90);
    }
    g->f10           = 0;
    g->f24           = 0;
    g->f28           = 0;
    g->f2c           = 0;
    data_0215c758.f6 = -1;
    func_020a3df4();
    func_0209c988(m);
}
