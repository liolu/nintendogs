/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u8 pad00[0x3528];
    s32 f3528;
} Mgr;

typedef struct {
    s16 f0;
} Sub;

typedef struct {
    s32 state;
    s32 next;
    s32 f08;
    s32 f0c;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 pad1c[0x914 - 0x1c];
    Sub sub;
} Work;

extern Mgr *data_021554e8;
extern void func_020e9d68(s32 a);
extern void *func_02102088(s16 a);
extern s32 func_020fd82c(void *a);
extern void func_02007d08(void);
extern void func_020e9f54(void);
extern void func_020e8c5c(void);
extern void func_02007c80(void);
extern void func_02121c10(Work *w);

static inline BOOL Inc(s32 *p, s32 step, s32 lim) {
    BOOL done = TRUE;
    *p += step;
    if (*p >= lim) {
        *p = lim;
    } else {
        done = FALSE;
    }
    return done;
}

static inline BOOL Dec(s32 *p, s32 step, s32 lim) {
    BOOL done = TRUE;
    *p -= step;
    if (*p <= lim) {
        *p = lim;
    } else {
        done = FALSE;
    }
    return done;
}

static inline Sub *GetSub(Work *w) {
    return &w->sub;
}

void func_02121520(Work *w) {
    Sub *sub = GetSub(w);

    w->state = w->next;
    switch (w->state) {
        case 0: {
            if (Inc(&w->f10, 0x1999, 0x10000)) {
                w->next = 1;
            }
            break;
        }
        case 1: {
            if (Inc(&w->f18, 0x1999, 0x10000)) {
                w->next = 2;
                if (func_020fd82c(func_02102088(sub->f0))) {
                    func_02007d08();
                }
            }
            break;
        }
        case 2: {
            func_020e9d68(1);
            if (data_021554e8->f3528 == 1) {
                w->next = 3;
                func_020e9f54();
            }
            break;
        }
        case 3: {
            if (Dec(&w->f18, 0x1999, 0)) {
                w->next = 4;
            }
            break;
        }
        case 4: {
            if (Dec(&w->f10, 0x1999, 0)) {
                func_020e8c5c();
                func_02007c80();
            }
            break;
        }
    }
    func_02121c10(w);
}
