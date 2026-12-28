#include "m2c.h"

extern s32 data_0215b58c;
extern s16 data_0215ac84;

typedef struct {
    u8 unk_00[0x80];
    s32 unk_80;
    s32 unk_84;
} Obj;
extern void *data_0215ac60;
extern s32 data_0215ace0;
extern s32 data_0215ace4;
extern char data_0215b5c8[];
extern char data_0215b5a0[];
extern char data_0215b5b4[];
extern char data_0215aec4[];
s32 func_020802ec(void *mq, void *msg, s32 flags);
s32 func_020dcf94(void *arg0, s32 arg1, s32 *arg2, s32 arg3, s16 arg4);
void func_0206cfac(u16 data, void *dest, s32 size);
s32 func_02080398(void *mq, void *msg, s32 flags);
s32 func_020de014(void *arg0, s32 arg1, s32 arg2);
void func_020df034(void);
void func_020e21e8(void) {
    s32 msg;
    s32 res;
    s32 tag;
    s32 id;
    s32 arg;
    s32 j;
    s32 v;
    s32 hi;
    s32 lo;
    s32 k;
    char *p;
    volatile u16 zero;

    data_0215b58c = 1;
    lo            = -0x8000;
    hi            = 0x7fff;
    for (;;) {
        func_020802ec(data_0215b5c8, &msg, 1);
        id  = msg & 0xffffff;
        tag = msg & 0xff000000;
        res = func_020dcf94(data_0215ac60, data_0215ace4, &data_0215ace0, 0, data_0215ac84);
        if (tag == 0x10000000) {
            if ((u32) (res + 3) <= 1) {
                zero = 0;
                func_0206cfac(zero, (void *) data_0215ace4, data_0215ace0 * 2);
            } else if (res == -4) {
                for (j = 0; (u32) j < (u32) data_0215ace0; j++) {
                    v = ((s16 *) data_0215ace4)[j] * 15;
                    if (v > hi) {
                        v = hi;
                    } else if (v < lo) {
                        v = lo;
                    }
                    ((s16 *) data_0215ace4)[j] = v;
                }
            }
            func_02080398(data_0215b5a0, (void *) 0x504c4159, 0);
            arg = 0xc00;
        } else {
            arg = 0;
        }
        if (res == 0) {
            res = func_020de014(data_0215aec4, id, arg);
        }
        if (res != -1 && res != 0) {
            p = data_0215aec4;
            for (k = 0; (u32) k < 3; k++) {
                ((Obj *) p)->unk_80 = 0;
                ((Obj *) p)->unk_84 = res;
                p += 0x88;
            }
        }
        func_020df034();
        func_02080398(data_0215b5b4, (void *) (tag + 0x46494e), 0);
    }
}
