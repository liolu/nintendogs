#include "m2c.h"

extern s32 data_0215e52c;
extern s16 data_0215dc24;

typedef struct {
    u8 unk_00[0x80];
    s32 unk_80;
    s32 unk_84;
} Obj;
extern void *data_0215dc00;
extern s32 data_0215dc80;
extern s32 data_0215dc84;
extern char data_0215e580[];
extern char data_0215e540[];
extern char data_0215e560[];
extern char data_0215de64[];
s32 func_0207b594(void *mq, void *msg, s32 flags);
s32 func_020ddfe0(void *arg0, s32 arg1, s32 *arg2, s32 arg3, s16 arg4);
void func_02067fe0(u16 data, void *dest, s32 size);
s32 func_0207b640(void *mq, void *msg, s32 flags);
s32 func_020df060(void *arg0, s32 arg1, s32 arg2);
void func_020e0080(void);
void func_020e3234(void) {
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

    data_0215e52c = 1;
    lo            = -0x8000;
    hi            = 0x7fff;
    for (;;) {
        func_0207b594(data_0215e580, &msg, 1);
        id  = msg & 0xffffff;
        tag = msg & 0xff000000;
        res = func_020ddfe0(data_0215dc00, data_0215dc84, &data_0215dc80, 0, data_0215dc24);
        if (tag == 0x10000000) {
            if ((u32) (res + 3) <= 1) {
                zero = 0;
                func_02067fe0(zero, (void *) data_0215dc84, data_0215dc80 * 2);
            } else if (res == -4) {
                for (j = 0; (u32) j < (u32) data_0215dc80; j++) {
                    v = ((s16 *) data_0215dc84)[j] * 15;
                    if (v > hi) {
                        v = hi;
                    } else if (v < lo) {
                        v = lo;
                    }
                    ((s16 *) data_0215dc84)[j] = v;
                }
            }
            func_0207b640(data_0215e540, (void *) 0x504c4159, 0);
            arg = 0xc00;
        } else {
            arg = 0;
        }
        if (res == 0) {
            res = func_020df060(data_0215de64, id, arg);
        }
        if (res != -1 && res != 0) {
            p = data_0215de64;
            for (k = 0; (u32) k < 3; k++) {
                ((Obj *) p)->unk_80 = 0;
                ((Obj *) p)->unk_84 = res;
                p += 0x88;
            }
        }
        func_020e0080();
        func_0207b640(data_0215e560, (void *) (tag + 0x46494e), 0);
    }
}
