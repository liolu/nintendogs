/* compiler: 1.2/b56 */
/* func_02109764 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct Sub {
    s32 unk0;
    s32 unk4;
    s32 next;
    s32 cur;
} Sub;

extern u8 *data_02154940;
extern u8 data_02142660[];
extern u8 data_02142670[];
extern u8 data_02142680[];
extern u8 data_02142694[];
extern u8 data_021426a4[];
extern u8 data_021426b4[];
extern u8 data_021426c4[];
extern u8 data_021426c8[];

extern void func_020eb2b4(s32 a);
extern void func_0206c218(s32 a, void *b, s32 c);
extern s32 func_020eb1dc(s32 a, void *b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020eee24(s32 a, s32 b, s32 c);
extern void func_020deef0(void);
extern s32 func_020ef46c(s32 a);
extern s32 func_020ef488(s32 a);
extern void func_020dea90(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 func_020de960(s32 a, s32 b);
extern void func_020dede0(s32 a, s32 b);
extern void func_020de9d0(s32 a, s32 b, s32 c);
extern void func_020d9c9c(s32 a, void *b, void *c, void *d, void *e);
extern void func_020e6e08(void *p);
extern void func_020d9dd0(s32 a, s32 b, s32 c);
extern void func_020e5254(void);
extern void func_020e306c(void *p);
extern void func_020e15fc(void *p, s32 v);
extern void func_020e5ad4(s32 a);

static inline void Clear(void *p, u32 n) {
    vu16 v = 0;
    func_0206c218(v, p, n);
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

    a = func_020eb1dc(9, data_02142660);
    b = func_020eb1dc(9, data_02142670);
    c = func_020eb1dc(9, data_02142680);
    d = func_020eb1dc(9, data_02142694);
    func_020ef69c(2, a);
    func_020ef6c8(2, b);
    func_020ef4f8(2, c);
    func_020ef4a4(2, d);
}

static inline void SetupText(void) {
    s32 a;
    s32 b;

    a = func_020ef46c(2);
    b = func_020ef488(2);
    func_020dea90(0, a, b, 4, 0);
    a = func_020de960(0, 4);
    func_020dede0(a, 0);
    func_020de9d0(0, a, 14);
}

static inline void ShowPage(s32 mode) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_020eee24(2, (u16) (i + 5), 0);
    }
    switch (mode) {
        case 1:
            func_020eee24(2, 5, 1);
            break;
        case 2:
            func_020eee24(2, 6, 1);
            break;
    }
}

void func_020e6120(u8 *p) {
    s32 mode;
    s32 i;
    Sub *s = (Sub *) (p + 0xa6c);

    if (*(s32 *) (data_02154940 + 0xa8) == 6) {
        *(s32 *) (data_02154940 + 0x3660) = 0x2000;
    }
    func_020eb2b4(9);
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
    func_020eee24(2, 3, 0);
    func_020eee24(2, 4, 0);
    func_020deef0();
    SetupText();
    if (Changed(s)) {
        *(s32 *) (data_02154940 + 0xb65c) = 1;
        *(s32 *) (data_02154940 + 0xb660) = 1;
        func_020d9c9c(9, data_021426a4, data_021426b4, data_021426c4, data_021426c8);
    }
    mode = *(s32 *) (p + 8);
    for (i = 0; i < 2; i++) {
        func_020eee24(2, (u16) (i + 5), 0);
    }
    switch (mode) {
        case 1:
            func_020eee24(2, 5, 1);
            break;
        case 2:
            func_020eee24(2, 6, 1);
            break;
    }
    func_020e6e08(p);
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
            func_020d9dd0(2, 2, 4);
            break;
        case 16:
        case 17:
        case 18:
            func_020d9dd0(2, 2, 6);
            break;
        case 19:
            func_020d9dd0(2, 2, 5);
            break;
        case 20:
            func_020e5254();
            break;
        default:
            break;
    }
    func_020e306c(p + 12);
    func_020e15fc(p, s->next);
    s->next = 0;
    func_020e5ad4(0);
}
