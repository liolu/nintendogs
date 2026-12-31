/* compiler: 1.2/b56 */
/* func_02109764 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct Sub {
    s32 unk0;
    s32 unk4;
    s32 next;
    s32 cur;
} Sub;

extern u8 *data_021554e8;
extern u8 data_0213e858[];
extern u8 data_0213e868[];
extern u8 data_0213e878[];
extern u8 data_0213e88c[];
extern u8 data_0213e89c[];
extern u8 data_0213e8ac[];
extern u8 data_0213e8bc[];
extern u8 data_0213e8c0[];

extern void func_020ef708(s32 a);
extern void func_0209dbd4(s32 a, void *b, s32 c);
extern s32 func_020ef630(s32 a, void *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern void func_020e38ac(void);
extern s32 func_020f3714(s32 a);
extern s32 func_020f3730(s32 a);
extern void func_020e344c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 func_020e331c(s32 a, s32 b);
extern void func_020e379c(s32 a, s32 b);
extern void func_020e338c(s32 a, s32 b, s32 c);
extern void func_020de60c(s32 a, void *b, void *c, void *d, void *e);
extern void func_020eb380(void *p);
extern void func_020de748(s32 a, s32 b, s32 c);
extern void func_020e9854(void);
extern void func_020e79a4(void *p);
extern void func_020e5f34(void *p, s32 v);
extern void func_020ea04c(s32 a);

static inline void Clear(void *p, u32 n) {
    vu16 v = 0;
    func_0209dbd4(v, p, n);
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

    a = func_020ef630(9, data_0213e858);
    b = func_020ef630(9, data_0213e868);
    c = func_020ef630(9, data_0213e878);
    d = func_020ef630(9, data_0213e88c);
    func_020f3964(2, a);
    func_020f3998(2, b);
    func_020f37a8(2, c);
    func_020f374c(2, d);
}

static inline void SetupText(void) {
    s32 a;
    s32 b;

    a = func_020f3714(2);
    b = func_020f3730(2);
    func_020e344c(0, a, b, 4, 0);
    a = func_020e331c(0, 4);
    func_020e379c(a, 0);
    func_020e338c(0, a, 14);
}

static inline void ShowPage(s32 mode) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_020f309c(2, (u16) (i + 5), 0);
    }
    switch (mode) {
        case 1:
            func_020f309c(2, 5, 1);
            break;
        case 2:
            func_020f309c(2, 6, 1);
            break;
    }
}

void func_020ea698(u8 *p) {
    s32 mode;
    s32 i;
    Sub *s = (Sub *) (p + 0x8b4);

    if (*(s32 *) (data_021554e8 + 0xa8) == 6) {
        *(s32 *) (data_021554e8 + 0x34a8) = 0x2000;
    }
    func_020ef708(9);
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
    func_020f309c(2, 3, 0);
    func_020f309c(2, 4, 0);
    func_020e38ac();
    SetupText();
    if (Changed(s)) {
        *(s32 *) (data_021554e8 + 0xb3a0) = 1;
        *(s32 *) (data_021554e8 + 0xb3a4) = 1;
        func_020de60c(9, data_0213e89c, data_0213e8ac, data_0213e8bc, data_0213e8c0);
    }
    mode = *(s32 *) (p + 8);
    for (i = 0; i < 2; i++) {
        func_020f309c(2, (u16) (i + 5), 0);
    }
    switch (mode) {
        case 1:
            func_020f309c(2, 5, 1);
            break;
        case 2:
            func_020f309c(2, 6, 1);
            break;
    }
    func_020eb380(p);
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
            func_020de748(2, 2, 4);
            break;
        case 16:
        case 17:
        case 18:
            func_020de748(2, 2, 6);
            break;
        case 19:
            func_020de748(2, 2, 5);
            break;
        case 20:
            func_020e9854();
            break;
        default:
            break;
    }
    func_020e79a4(p + 12);
    func_020e5f34(p, s->next);
    s->next = 0;
    func_020ea04c(0);
}
