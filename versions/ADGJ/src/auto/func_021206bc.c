/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u8 pad00[0x34cc];
    s32 f34cc;
    u8 pad34d0[0x3524 - 0x34d0];
    s32 f3524;
    s32 f3528;
} Mgr;

typedef struct {
    u8 x;
    u8 y;
    u16 flags;
} Touch;

typedef struct {
    s32 f0;
    s32 f4;
} Sub;

typedef struct {
    s32 state;
    s32 next;
    s32 f08;
    u8 f0c[0x48 - 0xc];
    s32 f48;
    u8 pad4c[0x96c - 0x4c];
    Sub sub;
} Work;

extern Mgr *data_021554e8;
extern Touch data_02149e64;
extern void func_020e9d68(s32 a);
extern s32 func_020f2c50(s32 a, s32 x, s32 y);
extern void func_020f82d8(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5, s32 arg6, s16 arg7, s16 arg8, s16 arg9,
                          s16 argA);
extern s32 func_020f8230(void *a, s16 x, s16 y);
extern s32 func_020f8128(void *a);
extern void func_0200ecb4(s32 a);
extern void func_02003b9c(s32 a);
extern s32 func_020039d0(void);
extern void func_020e8c6c(s32 a);
extern void func_020e9060(s32 a);

void func_021206bc(Work *w) {
    Sub *sub = &w->sub;
    s32 x;
    s32 y;
    s32 hit;

    w->state = w->next;
    switch (w->state) {
        case 0:
            func_020e9d68(1);
            if (data_021554e8->f3524 == 1) {
                w->next = 2;
                return;
            }
            if (data_021554e8->f34cc) {
                x   = data_02149e64.x;
                y   = data_02149e64.y;
                hit = func_020f2c50(2, x, y);
                if (data_02149e64.flags & 2) {
                    if (hit == 0) {
                        func_020f82d8(w->f0c, 2, 0, 1, 0, 1, 0, 0, 0, 10, 0);
                        func_020f8230(w->f0c, x, y);
                        w->f48  = 0;
                        w->next = 1;
                        func_0200ecb4(42);
                    } else if (hit == 1) {
                        func_020f82d8(w->f0c, 2, 1, 1, 0, 1, 0, 0, 0, 10, 10);
                        func_020f8230(w->f0c, x, y);
                        w->f48  = 1;
                        w->next = 1;
                        func_020e9d68(0);
                        func_0200ecb4(42);
                    }
                }
            }
            break;
        case 1:
            if (func_020f8128(w->f0c)) {
                func_02003b9c(20);
                w->next = 3;
            }
            break;
        case 2:
            if (data_021554e8->f3528 == 1) {
                w->f48  = -1;
                w->next = 3;
                func_02003b9c(20);
            }
            break;
        case 3:
            if (func_020039d0()) {
                sub->f0 = w->f48;
                switch (sub->f0) {
                    case 0:
                        func_020e8c6c(sub->f4);
                        break;
                    case 1:
                        func_020e9060(sub->f4);
                        break;
                }
            }
            break;
    }
}
