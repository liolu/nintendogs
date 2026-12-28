#include "m2c.h"

extern s32 data_0215b60c;
extern s16 data_0215ad04;

typedef struct {
    u8 unk_00[0x80];
    s32 unk_80;
    s32 unk_84;
} Obj;
extern void *data_0215ace0;
extern s32 data_0215ad60;
extern s32 data_0215ad64;
extern char data_0215b660[];
extern char data_0215b620[];
extern char data_0215b640[];
extern char data_0215af44[];
s32 func_02080534(void *mq, void *msg, s32 flags);
s32 func_020dd224(void *arg0, s32 arg1, s32 *arg2, s32 arg3, s16 arg4);
void func_0206cf80(u16 data, void *dest, s32 size);
s32 func_020805e0(void *mq, void *msg, s32 flags);
s32 func_020de2a4(void *arg0, s32 arg1, s32 arg2);
void func_020df2c4(void);
void func_020e2478(void) {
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

    data_0215b60c = 1;
    lo            = -0x8000;
    hi            = 0x7fff;
    for (;;) {
        func_02080534(data_0215b660, &msg, 1);
        id  = msg & 0xffffff;
        tag = msg & 0xff000000;
        res = func_020dd224(data_0215ace0, data_0215ad64, &data_0215ad60, 0, data_0215ad04);
        if (tag == 0x10000000) {
            if ((u32) (res + 3) <= 1) {
                zero = 0;
                func_0206cf80(zero, (void *) data_0215ad64, data_0215ad60 * 2);
            } else if (res == -4) {
                for (j = 0; (u32) j < (u32) data_0215ad60; j++) {
                    v = ((s16 *) data_0215ad64)[j] * 15;
                    if (v > hi) {
                        v = hi;
                    } else if (v < lo) {
                        v = lo;
                    }
                    ((s16 *) data_0215ad64)[j] = v;
                }
            }
            func_020805e0(data_0215b620, (void *) 0x504c4159, 0);
            arg = 0xc00;
        } else {
            arg = 0;
        }
        if (res == 0) {
            res = func_020de2a4(data_0215af44, id, arg);
        }
        if (res != -1 && res != 0) {
            p = data_0215af44;
            for (k = 0; (u32) k < 3; k++) {
                ((Obj *) p)->unk_80 = 0;
                ((Obj *) p)->unk_84 = res;
                p += 0x88;
            }
        }
        func_020df2c4();
        func_020805e0(data_0215b640, (void *) (tag + 0x46494e), 0);
    }
}
