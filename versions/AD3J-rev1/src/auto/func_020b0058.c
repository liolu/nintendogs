/* compiler: 1.2/b56 */
/* func_02109764 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct Sub {
    s32 unk0;
    s32 unk4;
    s32 next;
    s32 cur;
} Sub;

extern u8 *data_02153740;
extern u8 data_0213c46c[];
extern u8 data_0213c47c[];
extern u8 data_0213c48c[];
extern u8 data_0213c4a0[];
extern u8 data_0213c4b0[];
extern u8 data_0213c4c0[];
extern u8 data_0213c4d0[];
extern u8 data_0213c4d4[];

extern void func_020b50fc(s32 a);
extern void func_0206dfbc(s32 a, void *b, s32 c);
extern s32 func_020b5024(s32 a, void *b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020b8b0c(s32 a, s32 b, s32 c);
extern void func_020a8ec4(void);
extern s32 func_020b9184(s32 a);
extern s32 func_020b91a0(s32 a);
extern void func_020a8a64(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 func_020a8934(s32 a, s32 b);
extern void func_020a8db4(s32 a, s32 b);
extern void func_020a89a4(s32 a, s32 b, s32 c);
extern void func_020a3c40(s32 a, void *b, void *c, void *d, void *e);
extern void func_020b0d40(void *p);
extern void func_020a3d7c(s32 a, s32 b, s32 c);
extern void func_020af1a4(void);
extern void func_020acfbc(void *p);
extern void func_020ab54c(void *p, s32 v);
extern void func_020afa0c(s32 a);

static inline void Clear(void *p, u32 n) {
    vu16 v = 0;
    func_0206dfbc(v, p, n);
}

static inline BOOL Changed(Sub *s) {
    BOOL r = FALSE;
    if (s->cur != s->next) {
        r = TRUE;
    }
    return r;
}

static inline void LoadBg(void) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    a = func_020b5024(9, data_0213c46c);
    b = func_020b5024(9, data_0213c47c);
    c = func_020b5024(9, data_0213c48c);
    d = func_020b5024(9, data_0213c4a0);
    func_020b93d4(2, a);
    func_020b9408(2, b);
    func_020b9218(2, c);
    func_020b91bc(2, d);
}

static inline void SetupText(void) {
    s32 a;
    s32 b;

    a = func_020b9184(2);
    b = func_020b91a0(2);
    func_020a8a64(0, a, b, 4, 0);
    a = func_020a8934(0, 4);
    func_020a8db4(a, 0);
    func_020a89a4(0, a, 14);
}

static inline void ShowPage(s32 mode) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_020b8b0c(2, (u16) (i + 5), 0);
    }
    switch (mode) {
        case 1:
            func_020b8b0c(2, 5, 1);
            break;
        case 2:
            func_020b8b0c(2, 6, 1);
            break;
    }
}

void func_020b0058(u8 *p) {
    s32 mode;
    s32 i;
    Sub *s = (Sub *) (p + 0x8b8);

    if (*(s32 *) (data_02153740 + 0xa8) == 6) {
        *(s32 *) (data_02153740 + 0x34ac) = 0x2000;
    }
    func_020b50fc(9);
    *(s32 *) (p + 0x0)   = 0;
    *(s32 *) (p + 0x8)   = 0;
    *(s32 *) (p + 0x230) = 0;
    *(s32 *) (p + 0x234) = 0;
    *(s32 *) (p + 0x238) = 0;
    *(s32 *) (p + 0x240) = 0;
    *(s32 *) (p + 0x244) = 0;
    *(s32 *) (p + 0x248) = 0;
    *(s32 *) (p + 0x24c) = 0;
    *(s32 *) (p + 0x250) = 0;
    *(s32 *) (p + 0x23c) = 0;
    Clear(p + 0x254, 20);
    Clear(p + 0x268, 8);
    if (Changed(s)) {
        LoadBg();
    }
    func_020b8b0c(2, 3, 0);
    func_020b8b0c(2, 4, 0);
    func_020a8ec4();
    SetupText();
    if (Changed(s)) {
        *(s32 *) (data_02153740 + 0xb4a8) = 1;
        *(s32 *) (data_02153740 + 0xb4ac) = 1;
        func_020a3c40(9, data_0213c4b0, data_0213c4c0, data_0213c4d0, data_0213c4d4);
    }
    mode = *(s32 *) (p + 8);
    for (i = 0; i < 2; i++) {
        func_020b8b0c(2, (u16) (i + 5), 0);
    }
    switch (mode) {
        case 1:
            func_020b8b0c(2, 5, 1);
            break;
        case 2:
            func_020b8b0c(2, 6, 1);
            break;
    }
    func_020b0d40(p);
    switch (s->next) {
        case 4:
        case 5:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 14:
        case 15:
            func_020a3d7c(2, 2, 4);
            break;
        case 16:
        case 17:
        case 18:
            func_020a3d7c(2, 2, 6);
            break;
        case 19:
            func_020a3d7c(2, 2, 5);
            break;
        case 20:
            func_020af1a4();
            break;
        default:
            break;
    }
    func_020acfbc(p + 12);
    func_020ab54c(p, s->next);
    s->next = 0;
    func_020afa0c(0);
}
