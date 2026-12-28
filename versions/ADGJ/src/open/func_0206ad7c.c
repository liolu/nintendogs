#include "m2c.h"

extern s32 data_0214afa0;
extern s16 data_0214a6a0;

typedef struct {
    u8 unk_00[0x80];
    s32 unk_80;
    s32 unk_84;
} Obj;
extern void *data_0214a678;
extern s32 data_0214a6f8;
extern s32 data_0214a6fc;
extern char data_0214afdc[];
extern char data_0214afb4[];
extern char data_0214afc8[];
extern char data_0214a8d8[];
s32 func_020b0088(void *mq, void *msg, s32 flags);
s32 func_02065b4c(void *arg0, s32 arg1, s32 *arg2, s32 arg3, s16 arg4);
void func_0209dbd4(u16 data, void *dest, s32 size);
s32 func_020b0134(void *mq, void *msg, s32 flags);
s32 func_02066bcc(void *arg0, s32 arg1, s32 arg2);
void func_02067bc8(void);
void func_0206ad7c(void) {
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

    data_0214afa0 = 1;
    lo            = -0x8000;
    hi            = 0x7fff;
    for (;;) {
        func_020b0088(data_0214afdc, &msg, 1);
        id  = msg & 0xffffff;
        tag = msg & 0xff000000;
        res = func_02065b4c(data_0214a678, data_0214a6fc, &data_0214a6f8, 0, data_0214a6a0);
        if (tag == 0x10000000) {
            if ((u32) (res + 3) <= 1) {
                zero = 0;
                func_0209dbd4(zero, (void *) data_0214a6fc, data_0214a6f8 * 2);
            } else if (res == -4) {
                for (j = 0; (u32) j < (u32) data_0214a6f8; j++) {
                    v = ((s16 *) data_0214a6fc)[j] * 15;
                    if (v > hi) {
                        v = hi;
                    } else if (v < lo) {
                        v = lo;
                    }
                    ((s16 *) data_0214a6fc)[j] = v;
                }
            }
            func_020b0134(data_0214afb4, (void *) 0x504c4159, 0);
            arg = 0xc00;
        } else {
            arg = 0;
        }
        if (res == 0) {
            res = func_02066bcc(data_0214a8d8, id, arg);
        }
        if (res != -1 && res != 0) {
            p = data_0214a8d8;
            for (k = 0; (u32) k < 3; k++) {
                ((Obj *) p)->unk_80 = 0;
                ((Obj *) p)->unk_84 = res;
                p += 0x88;
            }
        }
        func_02067bc8();
        func_020b0134(data_0214afc8, (void *) (tag + 0x46494e), 0);
    }
}
