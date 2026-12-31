/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u8 pad00[0x3528];
    s32 f3528;
} Mgr;

typedef struct {
    s32 f0;
    s32 f4;
} Sub;

typedef struct {
    s32 state;
    s32 next;
    u8 pad08[0x48 - 0x8];
    s32 f48;
    u8 pad4c[0x974 - 0x4c];
    Sub sub;
} Work;

extern Mgr *data_021554e8;
extern void func_020e9d68(s32 a);
extern void func_02003b9c(s32 a);
extern s32 func_020039d0(void);
extern void func_020dfc14(s32 a);

void func_0212017c(Work *w) {
    Sub *sub = &w->sub;

    w->state = w->next;
    switch (w->state) {
        case 0:
            func_020e9d68(1);
            if (data_021554e8->f3528 == 1) {
                w->f48  = -1;
                w->next = 1;
                func_02003b9c(20);
            }
            break;
        case 1:
            if (func_020039d0()) {
                sub->f0 = w->f48;
                func_020dfc14(30);
            }
            break;
    }
}
