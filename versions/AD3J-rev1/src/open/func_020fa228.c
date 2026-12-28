#include "m2c.h"

extern s32 data_0215598c;
extern s16 data_02155084;

typedef struct {
    u8 unk_00[0x80];
    s32 unk_80;
    s32 unk_84;
} Obj;
extern void *data_02155060;
extern s32 data_021550e0;
extern s32 data_021550e4;
extern char data_021559c8[];
extern char data_021559a0[];
extern char data_021559b4[];
extern char data_021552c4[];
s32 func_02080414(void *mq, void *msg, s32 flags);
s32 func_020f4fd4(void *arg0, s32 arg1, s32 *arg2, s32 arg3, s16 arg4);
void func_0206dfbc(u16 data, void *dest, s32 size);
s32 func_020804c0(void *mq, void *msg, s32 flags);
s32 func_020f6054(void *arg0, s32 arg1, s32 arg2);
void func_020f7074(void);
void func_020fa228(void) {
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

    data_0215598c = 1;
    lo            = -0x8000;
    hi            = 0x7fff;
    for (;;) {
        func_02080414(data_021559c8, &msg, 1);
        id  = msg & 0xffffff;
        tag = msg & 0xff000000;
        res = func_020f4fd4(data_02155060, data_021550e4, &data_021550e0, 0, data_02155084);
        if (tag == 0x10000000) {
            if ((u32) (res + 3) <= 1) {
                zero = 0;
                func_0206dfbc(zero, (void *) data_021550e4, data_021550e0 * 2);
            } else if (res == -4) {
                for (j = 0; (u32) j < (u32) data_021550e0; j++) {
                    v = ((s16 *) data_021550e4)[j] * 15;
                    if (v > hi) {
                        v = hi;
                    } else if (v < lo) {
                        v = lo;
                    }
                    ((s16 *) data_021550e4)[j] = v;
                }
            }
            func_020804c0(data_021559a0, (void *) 0x504c4159, 0);
            arg = 0xc00;
        } else {
            arg = 0;
        }
        if (res == 0) {
            res = func_020f6054(data_021552c4, id, arg);
        }
        if (res != -1 && res != 0) {
            p = data_021552c4;
            for (k = 0; (u32) k < 3; k++) {
                ((Obj *) p)->unk_80 = 0;
                ((Obj *) p)->unk_84 = res;
                p += 0x88;
            }
        }
        func_020f7074();
        func_020804c0(data_021559b4, (void *) (tag + 0x46494e), 0);
    }
}
