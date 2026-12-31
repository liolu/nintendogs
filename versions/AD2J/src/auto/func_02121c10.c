/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u16 id;
    u8 f2;
    u8 f3;
    u8 pad04[0x10];
} Item;

typedef struct {
    u8 pad00[0x68];
    Item items[3];
} Rec;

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

extern u8 data_02132780[];
extern u8 data_02132774[];
extern u8 data_02132778[][2];
extern Rec *func_02102088(s16 a);
extern void func_020f309c(s32 a, u16 b, s32 c);
extern void func_020f334c(s32 a, u16 b, s16 x, s16 y);

void func_02121c10(Work *w) {
    Rec *rec = func_02102088(w->sub.f0);
    s32 i;
    s32 n;

    for (i = 0; i < 22; i++) {
        if (w->state != 0 && w->state != 4) {
            func_020f309c(2, data_02132780[i], 1);
            func_020f334c(2, data_02132780[i], w->f14 >> 12, 0);
        } else {
            func_020f309c(2, data_02132780[i], 0);
        }
    }
    n = 0;
    for (i = 0; i < 3; i++) {
        u8 a;
        u8 b;
        func_020f309c(2, data_02132774[i], 0);
        a = data_02132778[i][0];
        func_020f309c(2, a, 0);
        b = data_02132778[i][1];
        func_020f309c(2, b, 0);
        func_020f334c(2, a, w->f14 >> 12, 0);
        func_020f334c(2, b, w->f14 >> 12, 0);
    }
    if (w->state == 0 || w->state == 4) {
        return;
    }
    for (i = 0; i < 3; i++) {
        if (rec->items[i].id != 0xffff) {
            func_020f309c(2, data_02132774[n], 1);
            func_020f334c(2, data_02132774[n], w->f14 >> 12, 0);
            if (rec->items[i].f3 == 0) {
                func_020f309c(2, data_02132778[n][0], 1);
                func_020f309c(2, data_02132778[n][1], 0);
            } else {
                func_020f309c(2, data_02132778[n][0], 0);
                func_020f309c(2, data_02132778[n][1], 1);
            }
            n++;
        }
    }
}
